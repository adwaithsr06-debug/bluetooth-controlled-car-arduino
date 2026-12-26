void setup() {
  Serial.begin(9600);
  pinMode(4,OUTPUT);
  pinMode(8,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
}

void loop() {
  if(Serial.available())
  {
   char x=Serial.read();
    Serial.println(x);
    if(x=='F'){
  digitalWrite(8,HIGH);
  digitalWrite(12,LOW);
  digitalWrite(2,HIGH);
  digitalWrite(3,LOW); 
          }
    if(x=='B'){
    digitalWrite(2,LOW);
    digitalWrite(3,HIGH);
    digitalWrite(8,LOW);
    digitalWrite(12,HIGH);
    }
    if(x=='R'){
      digitalWrite(2,HIGH);
      digitalWrite(3,LOW);
      digitalWrite(8,LOW);
      digitalWrite(12,LOW);
    }
    if (x=='L'){
      digitalWrite(8,HIGH);
      digitalWrite(12,LOW);
      digitalWrite(2,LOW);
      digitalWrite(3,LOW);
    }
    if (x=='S'){
      digitalWrite(8,LOW);
      digitalWrite(12,LOW);
      digitalWrite(2,LOW);
      digitalWrite(3,LOW);
    }

  }
  }
