#include <Arduino.h>

constexpr uint8_t LED_PIN1 = 4;
constexpr uint8_t LED_ONBOARD = 48;
constexpr uint8_t LED_PIN2 = 5;
constexpr uint32_t SPEEDS[3] = { 200, 500, 1000 };
uint8_t speedIdx = 0;

uint32_t last1 = 0, last2 = 0, last3 = 0; bool s1 = false, s2 = false, s3 = false;


void setup() {
    Serial.begin(115200);
    pinMode(LED_PIN1, OUTPUT);
    pinMode(LED_PIN2, OUTPUT);
    pinMode(LED_ONBOARD, OUTPUT);
}

void loop() {
  uint32_t now = millis();

  if (now - last1 >= SPEEDS[speedIdx]) { last1 = now; s1 = !s1; digitalWrite(LED_PIN1, s1); }
  if (now - last2 >= SPEEDS[speedIdx+1]) { last2 = now; s2 = !s2; digitalWrite(LED_PIN2, s2); }
  if (now - last3 >= SPEEDS[speedIdx+2]) { last3 = now; s3 = !s3; rgbLedWrite(LED_ONBOARD, 0, 0, s3 ? 255 : 0); }
}