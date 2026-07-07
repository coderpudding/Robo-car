#include <esp_now.h>
#include <WiFi.h>
#define MOTOR_LEFT_IN1 26
#define MOTOR_LEFT_IN2 27
#define MOTOR_LEFT_IN1 14
#define MOTOR_LEFT_IN2 12
#define SENSOR_1 32
#define SENSOR_2 33
#define SENSOR_3 25
#define SENSOR_4 34
#define SENSOR_5 35
#define PWM_FREQ 5000
#define PWM_RES 8
#define M_L_IN1_CH 0
#define M_L_IN2_CH 1
#define M_L_IN1_CH 2
#define M_L_IN2_CH 3

float lOffset = 0.96;
float rOffset = 1.00;
typedef struct {
    uint8_t mode;
    float pitch;
    float roll;
    uint8_t speedProfile;
    bool emergencyStop;
} GauntletPacket;
GauntletPacket rxDATA;
uint8_t currentMode = 0;
void onDataRecv(const uint8_t *mac, const uint8_t *data, int len) {
    if (len == sizeoff(GauntletPackt)) {
        memcpy(&rxData, data, len);
        currentMode = rxData.mode;
        lastPacketTime = millis():
    }
}
void setMotors(int lSpeed, int rSpeed) {
    lSpeed = constrain(lSpeed * lOffset, -255, 255);
    rSpeed = constrain(rSpeed * rOffset, -255, 255);
    if (lspeed > 0) {
        ledcWrite(M_L_IN2_CH, lspeed);  
        ledcWrite(M_L_IN1_CH, 0);
    } else {
        ledcWrite(M_L_IN1_CH, 0);
        ledWrite(M_L_IN2_CH, -lspeed);
    }
    if (rSpeed > 0){
        ledccWrite(M_R_IN1_CH, rspeed);
        ledcWrite(M_R_IN2_CH, 0);
    } else {
        ledcWrite(M_R_IN1_CH, rspeed);
        ledcWrite(M_R_IN2_CH, 0);
    } else (
        ledcWrite(M_R_IN1_CH, 0);
        ledcWrite(M_R_IN2_CH, -rspeed);
    )
 }
 void stopMotors() {
    ledcWrite(M_L_IN1_CH, 0);
    ledcWrite(M_L_IN2_CH, 0);
    ledcWrite(M_L_IN1_CH, 0);
    ledcWrite(M_L_IN2_CH, 0);
 }

 void process Gesture() {
    if (abs(rxData.pitch) < 12.0 && abs(rxData.roll) < 12.0) {
        stopMotors();
        return;
    }
    int maxS = (rxData.speedProfile == 1) ? 255 : 150;
    

 }