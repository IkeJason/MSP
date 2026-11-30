#include "msp.h"

#if __STDC_VERSION__ < 201112L
#error "This project must be compiled as C11"
#endif// test for c11

int counter = 5;   // look at these two in the next session
int zeroed;

int main(void)
{
    WDT_A->CTL = WDT_A_CTL_PW | WDT_A_CTL_HOLD;  // stop the watchdog
    P1->DIR |= BIT0;                             // red LED pin as output

    while (1) {
        P1->OUT ^= BIT0;                         // toggle LED
        counter++;
        for (volatile uint32_t i = 0; i < 100000; i++);
    }
}
