#include <Arduino.h>

// passive buzzer I/O pin
const int BUZZER_PIN = 22;

void setup() {
  Serial.begin(115200);
  Serial.println("Birthday Buzzer Test Text");
  
}

void loop() {
  tone(BUZZER_PIN, 440);
  delay(300);
  noTone(BUZZER_PIN);
  delay(1000);
}