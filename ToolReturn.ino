const int LIGHT[2]  = {A0, A1};  // 조도: 드라이버, 니퍼
const int SWITCH[2] = {2, 3};    // 스위치: 드라이버, 니퍼
int base[2];                     // 빈 칸 밝기 기준값
void setup() {
  Serial.begin(9600);
  for (int i = 0; i < 2; i++) {
    pinMode(SWITCH[i], INPUT_PULLUP);
    base[i] = analogRead(LIGHT[i]); // 켤 때 칸은 비워 둔다
  }
}
void loop() {
  for (int i = 0; i < 2; i++) {
    int dark    = analogRead(LIGHT[i]) < base[i] * 0.6;
    int pressed = digitalRead(SWITCH[i]) == LOW;
    Serial.print(dark); Serial.print(',');
    Serial.print(pressed);
    Serial.print(i == 0 ? ',' : '\n');
  }
  delay(500);                    // 0.5초마다 "1,1,0,0"
}
