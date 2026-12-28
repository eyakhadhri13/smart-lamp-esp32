#include <Arduino.h>

constexpr int BUTTON_PIN = 34; // Input-only on classic ESP32; use external pull-down
constexpr int LAMP_PIN = 25;   // Moved from GPIO12 (strapping pin)

volatile bool buttonPressed = false;
bool lampState = false;

void IRAM_ATTR onButton() {
  buttonPressed = true;
}

void setup() {
  Serial.begin(115200);
  pinMode(BUTTON_PIN, INPUT);
  pinMode(LAMP_PIN, OUTPUT);
  digitalWrite(LAMP_PIN, LOW);
  attachInterrupt(digitalPinToInterrupt(BUTTON_PIN), onButton, RISING);
}

void loop() {
  if (buttonPressed) {
    buttonPressed = false;
    lampState = !lampState;
    digitalWrite(LAMP_PIN, lampState ? HIGH : LOW);
    Serial.println("pressed");
  }
}
