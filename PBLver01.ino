//
//調整の手順


/*


動かすには？
  →RUN_SERVO = false の false を trueにする。


スイングの角度を変えるには？
  →READY_ANGLEとHIT_ANGLEを変える。


  READY_ANGLE　初期位置
  HIT_ANGLE　動作後の位置
  つまり、動作角度 = |HIT_ANGLE - READY_ANGLE|　となる。


1周期の時間を変えるには？
  →READY_WAIT_MSとHIT_WAIT_MSを変える


  READY_WAIT_MS　初期位置までの移動時間の猶予
  HIT_WAIT_MS　動作後の位置までの移動時間の猶予


  1周期は大体 READY_WAIT_MS + HIT_WAIT_MSとなる。
  ただし、変更してもスイングスピードが変わるわけではないことに注意。
  ※初期位置○○°へ移動と動作後の位置○○°へ移動の二つの命令が競合しないために必要。
 
  どのようなときに変更するの？
    指定した角度に動き終わった後、次の動作までに無駄な待ち時間がある。→短くする。
    指定した角度になるまでに次の動作に移る。→長くする。


起動してから動くまでの時間を変えたい。
  →STARTUP_WAIT_MSを変える。ワンチャン要らないかも...


*/




#include <Servo.h>


// ===== 調整する設定 =====
const bool RUN_SERVO = true;       // 動作させるときは"true" 動作させない時は"false"を入れる
const byte SERVO_PIN = 12;          // 何番ピンか 初期設定は10


const int READY_ANGLE = 80;    // 初期位置（構える位置）（設定範囲0～180）
const int HIT_ANGLE = 110;      // 動作後の位置（設定範囲0～180）


const unsigned long STARTUP_WAIT_MS = 3000; // 一回目のスイングまでのインターバル(ms) 0以上
const unsigned long READY_WAIT_MS = 1000;  // 初期位置までの移動時間の猶予(ms)
const unsigned long HIT_WAIT_MS = 1000;     // 動作後の位置までの移動時間の猶予(ms)




//
// ここから先は動作処理。基本的に触らないこと
//




Servo racketServo;


void setup() {
  if (!RUN_SERVO) return;


  delay(STARTUP_WAIT_MS);
  racketServo.write(READY_ANGLE);
  racketServo.attach(SERVO_PIN);
}


void loop() {
  if (!RUN_SERVO) {
    delay(100);
    return;
  }


  // 1. 構える位置へ移動するよう指示し、待つ
  racketServo.write(READY_ANGLE);
  delay(READY_WAIT_MS);


  // 2. 振り終わる位置へ移動するよう指示し、待つ
  racketServo.write(HIT_ANGLE);
  delay(HIT_WAIT_MS);


 
}
//
//調整の手順
//新規スケッチ


//


/*


動かすには？
  →RUN_SERVO = false の false を trueにする。


スイングの角度を変えるには？
  →READY_ANGLEとHIT_ANGLEを変える。


  READY_ANGLE　初
新規スケッチ
期位置
  HIT_ANGLE　動作後の位置
  つまり、動作角度 = |HIT_ANGLE - READY_ANGLE|　となる。


1周期の時間を変えるには？
  →READY_WAIT_MSとHIT_WAIT_MSを変える


  READY_WAIT_MS　初期位置までの移動時間の猶予
  HIT_WAIT_MS　動作後の位置までの移動時間の猶予


  1周期は大体 READY_WAIT_MS + HIT_WAIT_MSとなる。
  ただし、変更してもスイングスピードが変わるわけではないことに注意。
  ※初期位置○○°へ移動と動作後の位置○○°へ移動の二つの命令が競合しないために必要。
 
  どのようなときに変更するの？
    指定した角度に動き終わった後、次の動作までに無駄な待ち時間がある。→短くする。
    指定した角度になるまでに次の動作に移る。→長くする。


起動してから動くまでの時間を変えたい。
  →STARTUP_WAIT_MSを変える。ワンチャン要らないかも...


*/




#include <Servo.h>


// ===== 調整する設定 =====
const bool RUN_SERVO = true;       // 動作させるときは"true" 動作させない時は"false"を入れる
const byte SERVO_PIN = 12;          // 何番ピンか 初期設定は10


const int READY_ANGLE = 80;    // 初期位置（構える位置）（設定範囲0～180）
const int HIT_ANGLE = 110;      // 動作後の位置（設定範囲0～180）


const unsigned long STARTUP_WAIT_MS = 3000; // 一回目のスイングまでのインターバル(ms) 0以上
const unsigned long READY_WAIT_MS = 1000;  // 初期位置までの移動時間の猶予(ms)
const unsigned long HIT_WAIT_MS = 1000;     // 動作後の位置までの移動時間の猶予(ms)




//
// ここから先は動作処理。基本的に触らないこと
//




Servo racketServo;


void setup() {
  if (!RUN_SERVO) return;


  delay(STARTUP_WAIT_MS);
  racketServo.write(READY_ANGLE);
  racketServo.attach(SERVO_PIN);
}


void loop() {
  if (!RUN_SERVO) {
    delay(100);
    return;
  }


  // 1. 構える位置へ移動するよう指示し、待つ
  racketServo.write(READY_ANGLE);
  delay(READY_WAIT_MS);


  // 2. 振り終わる位置へ移動するよう指示し、待つ
  racketServo.write(HIT_ANGLE);
  delay(HIT_WAIT_MS);


 
}


