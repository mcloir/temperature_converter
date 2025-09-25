#include <stdio.h>
#include <locale.h>

int main () {
    setlocale(LC_ALL, "en_US.UTF-8");

    float c, k, f;
    int choice;

    printf("Hello, my friend! Please, choose the temperature to begin with:\n");
    printf("1 - Celsius\n");
    printf("2 - Kelvin\n");
    printf("3 - Fahrenheit\n");

    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("Please, enter the temperature in Celsius: ");
        scanf("%f", &c);
        k = c + 273.15;
        f = 9 * c / 5 + 32;
        printf("The converted temperature in Kelvin is %.2f K and %.2f °F in Fahrenheit.\n", k, f);
        break;
    
    case 2:
        printf("Please, enter the temperature in Kelvin: ");
        scanf("%f", &k);
        c = k - 273.15;
        f = 9 * (k - 273.15) / 5 + 32;
        printf("The converted temperature in Celsius is %.2f °C and %.2f °F in Fahrenheit.\n", c, f);
        break;
    
    case 3:
        printf("Please, enter the temperature in Fahrenheit: ");
        scanf("%f", &f);
        c = 5 * (f - 32) / 9;
        k = 5 * (f - 32) / 9 + 273.15;
        printf("The converted temperature in Celsius is %.2f °C and %.2f K in Kelvin.\n", c, k);
        break;     
    
    default:
        printf("Invalid choice.\n");
        break;
    }
    return 0;
}