#include "gd32h7xx.h"

int main(void)
{
    /*
     * 【时钟初始化说明】
     * 在进入 main 函数之前，单片机会先执行启动文件 (startup_gd32h7xx.s)。
     * 启动文件内部会自动调用 system_gd32h7xx.c 中的 SystemInit() 函数。
     * SystemInit() 默认已经将 GD32H759 的核心系统时钟 (SystemCoreClock) 配置到了最高主频 (最高 600MHz)。
     * 因此，在这里你不需要再手动编写冗长且复杂的系统 PLL 倍频代码。
     */

    /* 测试外设库是否被正确包含：尝试开启 GPIOA 的外设时钟 */
    /* 这行代码调用了 gd32h7xx_rcu.c 中的标准库函数 */
    rcu_periph_clock_enable(RCU_GPIOA);

    /* 进入空循环，保证程序不跑飞 */
    while(1)
    {
        /* 后续 ADXL345 和 INMP441 的状态机逻辑将填充在这里 */
    }
}
