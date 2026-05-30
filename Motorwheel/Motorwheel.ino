int LED1 = 13;
int LED2 = 8;
int LED3 = 7;
int LED4 = 4;



void setup() {
  // put your setup code here, to run once:

pinMode(LED1, OUTPUT);
pinMode(LED2, OUTPUT);
pinMode(LED3, OUTPUT);
pinMode(LED4, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  for (int n=0; n<=15; n++){
    digitalWrite(LED1, bitRead(n, 0)); // 1s place

    digitalWrite(LED2, bitRead(n, 1)); // 2s place

    digitalWrite(LED3, bitRead(n, 2)); // 4s place

    digitalWrite(LED4, bitRead(n, 3)); // 8s place

    delay(500);
  }



}
