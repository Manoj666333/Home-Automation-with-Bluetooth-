#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

int ledPin = 2;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(115200);
  SerialBT.begin("ESP32_Home");
}

void loop() {
  if (SerialBT.available()) {
    char c = SerialBT.read();

    if (c == '1') {
      digitalWrite(ledPin, HIGH);
    }

    if (c == '0') {
      digitalWrite(ledPin, LOW);
    }
  }
}
