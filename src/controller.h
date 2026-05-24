#include <Arduino.h>
#include <Ps3Controller.h>  //PS3のコントローラーを使用する



class Stick
{
    public:
        int8_t x;
        int8_t y;
};

class Button
{
    public:
        uint8_t value;
};




//define KeyNumbers
#define Up 0
#define Left 1
#define Down 2
#define Right 3
#define Triangle 4
#define Circle 5
#define Cross 6
#define Square 7

#define SELECT 0
#define START 1
#define L1 2
#define L2 3
#define R1 4
#define R2 5
#define L3 6
#define R3 7



const uint8_t start = 0x80 ;
//前は(0b10100000)

/*00000000
1. 上
2. 左
3. 下
4. 右
5. 三角
6. 丸
7. バツ
8. 四角
*/


Stick L;
Stick R;
Button click;
Button tap;