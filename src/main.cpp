
#include <cmath>
#include "controller.h"

/* #define Monitor 1


void prints(int value){
    #ifdef Monitor
        Serial.print(value);

    #else
        Serial.write(value);

    #endif
}
*/


//uint8_t Lx = 0;

int8_t KEY(int8_t value){
    if (value == 0b10100000 || value == 0xAA)
    {
        value -= 0b01;
    }
    return value;
}

uint8_t KEYu(uint8_t value){
    if (value == 0b10100000 || value == 0xAA)
    {
        value -= 0b01;
    }
    return value;
}


void  setup()
{
    int TrySetup = 0;
    while (!Serial && TrySetup < 4)
    {
        Serial.begin(115200);
        TrySetup ++;
        delay(100);
    }
    //Serial1.begin(115200, SERIAL_8N1, 16, 17);
    
    Ps3.begin("4C:75:25:C4:14:F2"); //1.でメモしたmac adresに修正
    //Serial.println("Ready");
}


void  loop()
{
    click.value = 0;
    tap.value = 0;
    //#ifdef Monitor
    if  (Ps3.isConnected())
    {
        if (Ps3.data.button.select){
            //Serial.println("select ボタン圧下");
            tap.value += 0b01 << SELECT;
            
        }
        if (Ps3.data.button.l3 ){
            //Serial.println("L3 ボタン圧下");
            tap.value += 0b01 << L3;
        }
        if (Ps3.data.button.r3){
            //Serial.println("R3 ボタン圧下");
            tap.value += 0b01 << R3;
        }
        if (Ps3.data.button.start){
            //Serial.println("start ボタン圧下");
            tap.value += 0b01 << START;
        }

        if (Ps3.data.button.up ){
            //Serial.println("up ボタン圧下");
            click.value += 0b01 << Up; 
        }
        if (Ps3.data.button.left){
            //Serial.println("left ボタン圧下");
            click.value += 0b01 << Left; 
        }
        if (Ps3.data.button.down ){
            //Serial.println("down ボタン圧下");
            click.value += 0b01 << Down; 
        }
        if (Ps3.data.button.right){
            //Serial.println("right ボタン圧下");
            click.value += 0b01 << Right; 
        }

        if (Ps3.data.button.l2 ){
            //Serial.println("L2 ボタン圧下");
            tap.value += 0b01 << L2;
        }
        if (Ps3.data.button.r2){
            //Serial.println("R2 ボタン圧下");
            tap.value += 0b01 << R2;
        }
        if (Ps3.data.button.l1 ){
            //Serial.println("L1 ボタン圧下");
            tap.value += 0b01 << L1;
        }
        if (Ps3.data.button.r1){
            //Serial.println("R1 ボタン圧下");
            tap.value += 0b01 << R1;
        }

        if (Ps3.data.button.cross){
            //Serial.println("cross ボタン圧下");
            click.value += 0b01 << Cross; 
        }
        if (Ps3.data.button.square){
            //Serial.println("square ボタン圧下");
            click.value += 0b01 << Square; 
        }
        if (Ps3.data.button.triangle){
            //Serial.println("triangle ボタン圧下");
            click.value += 0b01 << Triangle; 
        }
        if (Ps3.data.button.circle){
            //Serial.println("circle ボタン圧下");
            click.value += 0b01 << Circle; 
        }
        
        if (Ps3.data.button.ps){
            //Serial.println("ps ボタン圧下");
        }
        
        L.x = Ps3.data.analog.stick.lx;
        L.y = Ps3.data.analog.stick.ly;
        R.x = Ps3.data.analog.stick.rx;
        R.y = Ps3.data.analog.stick.ry;


        
        //Monitor
/*         Serial.print("128,-128,LX=,"); //プロッタ用基準線
        Serial.print(L.x);     //左スティック（x）
        Serial.print(",LY=,");
        Serial.print(L.y);     //左スティック（y）
        Serial.print(",RX=,");
        Serial.print(R.x);     //右スティック（x）
        Serial.print(",RY=,");
        Serial.print(R.y);     //右スティック（y）
        Serial.print(",SX=,");
        Serial.print(Ps3.data.sensor.accelerometer.x);
        Serial.print(",SY=,");
        Serial.print(Ps3.data.sensor.accelerometer.y);
        Serial.print(",SZ=,");
        Serial.println(Ps3.data.sensor.accelerometer.z);   */
        Serial.print(",L2(a)=");
        Serial.print(Ps3.data.analog.button.l2);
        Serial.print(",R2(a)=,");
        Serial.println(Ps3.data.analog.button.r2);
        

        //送信
/* 
        Serial.write(start);       //1(開始)
        Serial.write(KEY(L.x));    //2
        Serial.write(KEY(L.y));    //3
        Serial.write(KEY(R.x));    //4
        Serial.write(KEY(R.y));    //5
        Serial.write(click.value); //6
        Serial.write(tap.value);   //7
        Serial.write(KEYu(uint8_t(Ps3.data.analog.button.l2)));
        Serial.write(KEYu(uint8_t(Ps3.data.analog.button.r2)));
        Serial.write(0xAA);        //8(終止)  */
    }
    else
    {
/* 
        Serial.write(start);       //1
        for (int i = 0; i < 6; i++)
        {
            Serial.write(0xDD);    //2
        }
        Serial.write(0xAA); */
    } 
    delay(1);
}