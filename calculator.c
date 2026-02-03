#include <stdio.h>

// Function Prototype
char power(float *c);

int main()
{
    printf("Calculator With Units!\n\n");

    float a;
    float b;
    char operator = '+';

    printf("Enter a real number: ");
    scanf("%f", &a);
    float c = a;
    printf("Any other input will end the function\n");

    while (operator == '+' || operator == '-' || operator == '*' || operator == '/')
    {
        a = c;
        printf("Enter operator (+, -, *, /): ");
        scanf(" %c", &operator);
        if (operator != '+' && operator != '-' && operator != '*' && operator != '/')
        {
            char exponent = power(&c);
            printf("Output: %.2f%c", c, exponent);
            return 0;
        }
        else
        {

            printf("Enter another real number: ");
            scanf("%f", &b);

            switch (operator)
            {
            case '+':
                c = a + b;
                break;
            case '-':
                c = a - b;
                break;
            case '*':
                c = a * b;
                break;
            case '/':
                if (b == 0)
                {
                    printf("You can't divide by 0");
                    break;
                }
                else
                {
                    c = a / b;
                    break;
                }
            default:
                break;
            } // Switch
        } // Else
    } // While
}

// Function Definitions
char power(float *c)
{
    //++++++++++++++++++++//
    //+Positive exponents+//
    //++++++++++++++++++++//
    if (*c > 999)
    {
        if (*c > 999999999999999) // [e+15, e+24]
        {
            if ((*c / 100) > 9999999999999999999.99) // [e+21, e+24]
            {
                if ((*c / 100) > 9999999999999999999999.99) // e+24
                {
                    *c /= 10000000000000;
                    *c /= 10000000000000;
                    return 'Y';
                }
                else // e+21
                {
                    *c /= 10000000000;
                    *c /= 100000000000;
                    return 'Z';
                }
            }
            else // [e+15, e+18]
            {
                if (*c > 999999999999999999) // e+18
                {
                    *c /= 1000000000000000000;
                    return 'E';
                }
                else // e+15
                {
                    *c /= 1000000000000000;
                    return 'P';
                }
            }
        }
        else //[e+3, e+12]
        {
            if (*c > 999999999) // [e+9, e+12]
            {
                if (*c > 999999999999) // e+12
                {
                    *c /= 1000000000000;
                    return 'T';
                }
                else // e+9
                {
                    *c /= 1000000000;
                    return 'G';
                }
            }
            else // [e+3, e+6]
            {
                if (*c > 999999) // e+6
                {
                    *c /= 1000000;
                    return 'M';
                }
                else // e+3
                {
                    *c /= 1000;
                    return 'k';
                }
            }
        }
    }
    //--------------------//
    //-Negative exponents-//
    //--------------------//
    else if (*c < -999)
    {
        if (*c < -999999999999999) // [e-15, e-24]
        {
            if ((*c / 100) < -9999999999999999999.99) // [e-21, e-24]
            {
                if ((*c / 100) < -9999999999999999999999.99) // e-24
                {
                    *c /= 10000000000000;
                    *c /= 10000000000000;
                    return 'y';
                }
                else // e-21
                {
                    *c /= 10000000000;
                    *c /= 100000000000;
                    return 'z';
                }
            }
            else // [e-15, e-18]
            {
                if (*c < -999999999999999999) // e-18
                {
                    *c /= 1000000000000000000;
                    return 'a';
                }
                else // e-15
                {
                    *c /= 1000000000000000;
                    return 'f';
                }
            }
        }
        else //[e-3, e-12]
        {
            if (*c < -999999999) // [e-9, e-12]
            {
                if (*c < -999999999999) // e-12
                {
                    *c /= 1000000000000;
                    return 'p';
                }
                else // e-9
                {
                    *c /= 1000000000;
                    return 'n';
                }
            }
            else // [e-3, e-6]
            {
                if (*c < -999999) // e-6
                {
                    *c /= 1000000;
                    return 'u';
                }
                else // e-3
                {
                    *c /= 1000;
                    return 'm';
                }
            }
        }
    }
    //                    //
    //    No exponents    //
    //                    //
    else
    {
        return ' ';
    }
}