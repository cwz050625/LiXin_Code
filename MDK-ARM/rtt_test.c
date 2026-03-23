#include "SEGGER_RTT.h"
#include "stm32f4xx.h"

void SEGGER_RTT_Test(void)
{
    SEGGER_RTT_Init(); // 初始化只调用一次
    uint32_t cycle = 1000;
    while (cycle--)
    {
        SEGGER_RTT_printf(0, "0123456789abcdefgh\r\n");
    }
}