


#include <stdio.h>

int main()
{
    int a, b, x;
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;

    printf("Enter two integer values (a and b): ");
    scanf("%d %d", &a, &b);

    printf("\n--- ARITHMETIC OPERATORS ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);

    if (b != 0) {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    } else {
        printf("Division and modulus by zero are undefined.\n");
    }

    printf("\n--- RELATIONAL OPERATORS ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- LOGICAL OPERATORS ---\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a = %d\n", !a);

    printf("\n--- BITWISE OPERATORS ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    printf("\n--- ASSIGNMENT OPERATORS ---\n");
    x = a;
    printf("x = a   : %d\n", x);

    x = a;
    x += b;
    printf("x += b  : %d\n", x);

    x = a;
    x -= b;
    printf("x -= b  : %d\n", x);

    x = a;
    x *= b;
    printf("x *= b  : %d\n", x);

    if (b != 0) {
        x = a;
        x /= b;
        printf("x /= b  : %d\n", x);

        x = a;
        x %= b;
        printf("x %%= b : %d\n", x);
    }

    x = a;
    x &= b;
    printf("x &= b  : %d\n", x);

    x = a;
    x |= b;
    printf("x |= b  : %d\n", x);

    x = a;
    x ^= b;
    printf("x ^= b  : %d\n", x);

    x = a;
    x <<= 1;
    printf("x <<= 1 : %d\n", x);

    x = a;
    x >>= 1;
    printf("x >>= 1 : %d\n", x);

    printf("\n--- INCREMENT AND DECREMENT ---\n");
    x = a;
    printf("Original x = %d\n", x);
    printf("Pre-increment (++x) = %d\n", ++x);

    x = a;
    printf("Post-increment (x++) = %d\n", x++);
    printf("After post-increment = %d\n", x);

    x = a;
    printf("Pre-decrement (--x) = %d\n", --x);

    x = a;
    printf("Post-decrement (x--) = %d\n", x--);
    printf("After post-decrement = %d\n", x);

    printf("\n--- CONDITIONAL OPERATOR ---\n");
    printf("Largest value = %d\n", (a > b) ? a : b);

    printf("\n--- SPECIAL OPERATORS ---\n");
    printf("sizeof(a) = %zu bytes\n", sizeof(a));
    printf("sizeof(arr) = %zu bytes\n", sizeof(arr));

    ptr = &a;
    printf("Address of a (&a) = %p\n", (void *)&a);
    printf("Value using pointer (*ptr) = %d\n", *ptr);

    printf("Array subscript arr[2] = %d\n", arr[2]);

    printf("\n--- COMMA OPERATOR ---\n");
    x = (a, b);
    printf("x = (a, b) = %d\n", x);

    printf("\nAll operators demonstrated successfully!\n");

    return 0;
}
