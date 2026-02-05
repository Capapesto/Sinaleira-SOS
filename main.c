
#define Vermelho 2


void setup() {
  Serial.begin(115200);
  delay(500); 
  Serial.println("Ajuda!!!");
  pinMode(Vermelho, OUTPUT);
  digitalWrite(Vermelho, LOW);
}

void loop() {
 
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);

// ...

  digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

  //---
 
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);

// ...


  while(true){
    delay(13);
  };
}
