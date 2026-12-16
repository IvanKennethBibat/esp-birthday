#include <Arduino.h>

// passive buzzer I/O pin
const int BUZZER_PIN = 22;

int melody[] = {
  262, 262 , 294 , 262 , 349 , 330 ,
  262 , 262 , 294 , 262 , 392 , 349 ,
  262 , 262 , 523 , 440 , 349 , 330 , 294 ,
  466 , 466 , 440 , 349 , 392 , 349
};

int duration[] = {
500 , 300, 600 , 600 , 600 , 1300 , 
500 , 300, 600 , 600 , 600 , 1300 , 
500 , 300, 600 , 600 , 600 , 700 , 1000 ,
500 , 300, 600 , 600 , 600 , 1300 ,
};

void setup() {
  Serial.begin(115200);
  Serial.println("Birthday Buzzer Test Text");
  
}

void loop() {

  for (int i = 0 ; i< sizeof(melody)/sizeof(int); i++)   
  {
    int durations = duration[i];
    tone(BUZZER_PIN , melody[i] , durations);

    int puz = durations * 1.3;     
    delay(puz);

    noTone(BUZZER_PIN);   
  }

  delay(1000);
}