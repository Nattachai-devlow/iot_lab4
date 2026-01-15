String str = "";
int led_R = D1;
int led_G = D2;
int led_B = D3;

bool start_flag = false;
void setup() {
  Serial.begin(9600);
  pinMode(led_R, OUTPUT);
  pinMode(led_G, OUTPUT); 
  pinMode(led_B, OUTPUT);
}

void loop() {

  int buffer_Size = Serial.available();
  if(buffer_Size > 0){
    char c = Serial.read();
    if(c == 's'){
      str = "";
      start_flag = true;
    }else if(c == 'e'){
      //Serial.print(str);
      led_process(str);


      str = "";
      start_flag = false;
    }else{
      if(start_flag == true){
        str += c;
      }
    }
  }

  delay(500);

}

void led_process(String s){
  if(s.length() != 2){
    Serial.println("Protocol not format!");
    return;
  }

  if(s.charAt(0) == 'b'){
    if(s.charAt(1) == '1'){
      digitalWrite(led_B, HIGH);
    }else if(s.charAt(1) == '0'){
    digitalWrite(led_B, LOW);
  }
}

  if(s.charAt(0) == 'r'){
    if(s.charAt(1) == '1'){
      digitalWrite(led_R, HIGH);
    }else if(s.charAt(1) == '0'){
      digitalWrite(led_R, LOW);
    }
}
  
  if(s.charAt(0) == 'g'){
    if(s.charAt(1) == '1'){
      digitalWrite(led_G, HIGH);
    }else if(s.charAt(1) == '0'){
    digitalWrite(led_G, LOW);
    }
  }
}
