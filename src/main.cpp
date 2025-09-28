#include <WiFi.h>

void setup() {
  Serial.begin(115200);
  
  Serial.println("\n\n");
  Serial.println("✨ ================================");
  Serial.println("✨      ESP32 MAC Address");
  Serial.println("✨ ================================");
  Serial.print("✨ MAC: ");
  Serial.println(WiFi.macAddress());
  Serial.println("✨ ================================");
  Serial.println("✨ Copy this address for transmitter");
  Serial.println("✨ ================================");
}

void loop() {
  // Мигаем светодиодом
  digitalWrite(2, HIGH);
  delay(500);
  digitalWrite(2, LOW);
  delay(500);
}