// Chapter One - Basics

#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP  20

int main() {
    printf("Hello world!\n");

    // simple conversion program
    float fahr;
    
    for (fahr = LOWER; fahr <= UPPER; fahr += STEP) {
        printf("%3.0f°F = %6.01f°C\n", fahr, ((5.0 / 9.0) * (fahr - 32.0)));
    }

    /*
     * Some simple printing formats
     * 
     * %d     -> prints as decimal number
     * %6d    -> prints as decimal number, at least 6 integers wide
     * %f     -> prints as a floating point
     * %6f    -> prints as a floating point, at least 6 characters wide
     * %.2f   -> prints as a floating point, 2 characters after decimal point
     * %6.2f  -> prints as a floating point, at least 6 characters wide and 2 after decimal point
     */
    
    // I/O
    int c;
    c = getchar();
    
    while ((c = getchar()) != EOF) {
        putchar(c);
    }
    
    printf("EOF: %d\n", EOF);
    
    return 0;
}
