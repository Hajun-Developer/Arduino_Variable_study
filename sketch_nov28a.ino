void setup () {

  Serial.begin(9600);

  const String A = "Hello World"; //출력할 문자열
  const int T = 5; //반복횟수
  const int D = 700; //대기시간

  for(int i = 0; i < T; i++) {

    Serial.println(A);
    
    delay(D);

  }

  

}

void loop() {}