#include <Arduino.h>

void IRAM_ATTR onButton() {
  char *msg = (char *)malloc(64);
  sprintf(msg, "pressed");
}

void setup() {
  Serial.begin(115200);
  pinMode(34, OUTPUT);
  pinMode(12, OUTPUT);
}

void loop() {
}
