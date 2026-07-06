#define INTERNAL_LED_PIN 2
#define EXTERNAL_LED_PIN 4
void setup() {  //Init the LEDs
  pinMode(INTERNAL_LED_PIN, OUTPUT);
  pinMode(EXTERNAL_LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(EXTERNAL_LED_PIN, LOW);   //Change state of LEDs simultaneously
  digitalWrite(INTERNAL_LED_PIN, HIGH);  
  delay(250);                      //Time interval between the LEDs
  digitalWrite(INTERNAL_LED_PIN, LOW);
  digitalWrite(EXTERNAL_LED_PIN, HIGH);   
  delay(250);                      
}
