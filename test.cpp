#include "../src/config/default/peripheral/gpio/plib_gpio.h"
#include <stdio.h>
#include "test.h"

struct{
    uint8_t myNum;
    const char *myString;
}myStructure;


void TES::print_result(void)
{
    myStructure.myNum = 1;
    myStructure.myString = "Hello World!";
    printf("%d\r\n",myStructure.myNum);
    printf("%s\r\n",myStructure.myString);
}
void TES::setout(void)
{
    MCP2515_CS_OutputEnable();   
}
bool TES::setinput(void)
{
    MCP2515_CS_InputEnable();
    return 1;
}
