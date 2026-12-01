



#include <stdio.h>

int main()
{
    int a;
    float b;
    char ch;

    printf("Enter an integer value: ");
    scanf("%d", &a);

    printf("Enter a float value: ");
    scanf("%f", &b);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Automatic (Implicit) Conversion
    printf("\n--- AUTOMATIC TYPE CONVERSION ---\n");

    float x = a;
    printf("Integer to Float: %d -> %f\n", a, x);

    int y = b;
    printf("Float to Integer: %f -> %d\n", b, y);

    int z = ch;
    printf("Character to Integer: %c -> %d\n", ch, z);

    // Explicit Type Casting
    printf("\n--- EXPLICIT TYPE CASTING ---\n");

    float p = (float)a;
    printf("Integer to Float: %d -> %f\n", a, p);

    int q = (int)b;
    printf("Float to Integer: %f -> %d\n", b, q);

    char r = (char)a;
    printf("Integer to Character: %d -> %c\n", a, r);

    return 0;
}
