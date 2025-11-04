#define POTENTIOMOETER_PIN A2



void setup() {
   Serial.begin(9600);

}

void loop() {
 Serial.println(analogRead(POTENTIOMOETER_PIN));
 delay(100);

}
