// C++ code
//
int led1 = 11;
int led2 = 12;
int led3 = 13;
int zumb = 9;
int trig = 6;
int echo = 5;
int tiem;
int dist;
void setup()
{
  Serial.begin(9600);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(zumb, OUTPUT);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  digitalWrite(trig, LOW);
}

void loop()
{
  digitalWrite(trig, HIGH);
  delay(10);
  digitalWrite(trig, LOW);
  
  tiem = pulseIn(echo, HIGH);
  dist = tiem/29,2*2;
  Serial.println(dist);
  
  if(dist > 420){
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
    noTone(zumb);
  }
  else if(dist > 200){
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
    tone(zumb,30,400);
    delay(800);
  }
  else if(dist > 0){
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
    tone(zumb,30,400);
    delay(300);
  }
}