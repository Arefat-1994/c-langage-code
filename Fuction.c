#include <stdio.h>

// Function to add two numbers
float add(float a, float b) {
    return a + b;
}

// Function to subtract two numbers
float subtract(float a, float b) {
    return a - b;
}
float multiplication(float a, float b) {
    return a * b;
}


// Function to divide two numbers
float divide(float a, float b) {
    if (b == 0) {
        printf("Error! Division by zero is not allowed.\n");
        return 0;
    }
    return a / b;
}

int main() {
    float num1, num2;
    
    // Display messages with line breaks
    
    
    printf("This is the first c language of functions of add,sub ,division  and multiplication\n\n");
    
    // Accept user input
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    
    // Perform operations
    printf("Addition: %.2f\n", add(num1, num2));
    printf("Subtraction: %.2f\n", subtract(num1, num2));
    printf("Multiplication: %.2f\n", multiplication(num1, num2));
    
    printf("Division: %.2f\n", divide(num1, num2));

    return 0;
}