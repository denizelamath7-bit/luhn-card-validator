#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Credit card number
    long card_number = get_long("Number: ");

    // Variables:
    long temp_number = card_number;
    int sum = 0;
    int count = 0;
    long start_digits = card_number;
    bool multiply = false;

    // Luhn Algorithm (digit scanning from right to left)
    while (temp_number > 0)
    {
        int digit = temp_number % 10; // Takes the last digit

        if (multiply)
        {
            int product = digit * 2;
            // If the product is 10 or greater, it adds the digits.
            sum += (product % 10) + (product / 10);
        }
        else
        {
            // Add the digits that are not being multiplied directly to the sum.
            sum += digit;
        }

        // The rule changes at the next digit.
        multiply = !multiply;

        // Counts the number of digits on the card
        count++;

        // Reducing the number and moving to the next digit
        temp_number = temp_number / 10;
    }

    // Reduces the number to the first two digits of the card.
    while (start_digits >= 100)
    {
        start_digits /= 10;
    }

    // Card validity status and company.
    if (sum % 10 != 0)
    {
        printf("INVALID\n");
    }
    else if ((start_digits == 34 || start_digits == 37) && count == 15)
    {
        printf("AMEX\n");
    }
    // If the first digit is 4 (start_digits / 10 == 4) and the length is 13 or 16
    else if ((start_digits / 10 == 4) && (count == 13 || count == 16))
    {
        printf("VISA\n");
    }
    else if ((start_digits >= 51 && start_digits <= 55) && count == 16)
    {
        printf("MASTERCARD\n");
    }
    else
    {
        printf("INVALID\n");
    }
}
