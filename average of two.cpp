#include <stdio.h>

int main() {
    // Declare two integers for input
    int num1, num2;
    
    // Declare a float to store the average, ensuring decimal precision
    float average;

    // Read the two integers from the input
    // The scanf function reads the input separated by space or newline
    if (scanf("%d %d", &num1, &num2) != 2) {
        // Simple error check for robust input handling
        return 1; // Exit with an error code if input fails
    }

    // Calculate the average
    // We cast one of the operands (num1) to a float before division.
    // This forces the entire calculation to be performed using floating-point arithmetic.
    average = ((float)num1 + num2) / 2.0;

    // Display the output as specified: "Average of num1 and num2 is: XX.YY"
    // The %.2f format specifier is used to print the float with exactly 2 decimal places.
    printf("Average of %d and %d is: %.2f", num1, num2, average);

    return 0;
}
