#include <Arduino.h>

// TODO: Initialize 5 ADC pins for flex sensors
// TODO: Initialize I2C for MPU6050
// TODO: Setup ADC resolution to 12-bit (0-4095)

void setup() {
  Serial.begin(115200);
  // TODO: Configure pins and initialize sensors
}

void loop() {
  // TODO: Read 5 flex sensors
  // TODO: Read Roll, Pitch, Yaw from MPU6050
  // TODO: Send 8-value feature vector via Serial TX at ~20 Hz
  delay(50);
}
