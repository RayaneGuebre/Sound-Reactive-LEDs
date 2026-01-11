#define sensor_pin A1
#define led_1_pin 9
#define led_2_pin 10
#define led_3_pin 11
#define led_4_pin 12
#define led_5_pin 13


void setup() {
    pinMode(sensor_pin, INPUT);
    pinMode(led_1_pin, OUTPUT);
  
}

void loop() {
  int data = analogRead(sensor_pin);
  if (data > 100) { digitalWrite(led_1_pin, HIGH);} else {digitalWrite(led_1_pin, LOW);}
  if (data > 200) { digitalWrite(led_2_pin, HIGH);} else {digitalWrite(led_2_pin, LOW);}
  if (data > 300) { digitalWrite(led_3_pin, HIGH);} else {digitalWrite(led_3_pin, LOW);}
  if (data > 400) { digitalWrite(led_4_pin, HIGH);} else {digitalWrite(led_4_pin, LOW);}
  if (data > 500) { digitalWrite(led_5_pin, HIGH);} else {digitalWrite(led_5_pin, LOW);}

delay(100);



}
