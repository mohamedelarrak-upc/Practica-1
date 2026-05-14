#include <Arduino.h>

#define LED_PIN 2  // LED interno del ESP32

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  Serial.println("Iniciando Blink...");
}

void loop() {
  // Encender LED
  digitalWrite(LED_PIN, HIGH);
  Serial.println("ON");
  delay(500);

  // Apagar LED
  digitalWrite(LED_PIN, LOW);
  Serial.println("OFF");
  delay(500);
}