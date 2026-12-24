/* Links against newlib (memset, strlen) and libgcc: no Cortex-M here divides 64 bits by itself. */
#include <string.h>

volatile unsigned long long divisor = 3;
char buffer[16];

int main(void) {
    memset(buffer, 'x', sizeof buffer - 1);
    return (int)(strlen(buffer) / divisor);
}
