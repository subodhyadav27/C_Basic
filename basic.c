#include <stdio.h>

int main() {
    int num, reversedNum = 0, remainder, originalNum;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    while (num != 0) {
        remainder = num % 10;
        reversedNum = reversedNum * 10 + remainder;
        num /= 10;
    }

    if (originalNum == reversedNum) {
        printf("%d is a palindrome.\n", originalNum);
    } else {
        printf("%d is not a palindrome.\n", originalNum);
    }

    return 0;
}


/* 
#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        isPrime = 0;
    } else {
        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    return 0;
}



*/


/* 
#include <stdio.h>

void printFibonacci(int n) {
    int first = 0, second = 1, next, i;
    printf("Fibonacci Series: ");
    for (i = 0; i < n; i++) {
        if (i <= 1) {
            next = i;
        } else {
            next = first + second;
            first = second;
            second = next;
        }
        printf("%d ", next);
    }
}

int main() {
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printFibonacci(n);
    return 0;
}

*/


/* 
#include <stdio.h>

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number % 5 == 0) {
        printf("%d is exactly divisible by 5.\n", number);
    } else {
        printf("%d is not exactly divisible by 5.\n", number);
    }

    return 0;





#include <stdio.h>  // Header file for input/output functions

// Function to demonstrate basics
int main() {
    // Variables and data types
    int age = 25;           // Integer
    float height = 5.9;     // Float
    char grade = 'A';       // Character
    char name[50] = "John"; // String (array of characters)

    // Output
    printf("Hello, World!\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.1f feet\n", height);
    printf("Grade: %c\n", grade);

    // Input
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("You entered: %d\n", age);

    // Control structures
    if (age >= 18) {
        printf("You are an adult.\n");
    } else {
        printf("You are a minor.\n");
    }

    // Loop
    printf("Counting to 5: ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    return 0;  // End of program
}






    
}


*/

#include <stdio.h>

int main() {
    for(int i = 1; i <= 4; i++) {
        for(int j = 1; j <= i; j++) {
            printf("1");
        }
        printf(", ");
    }
    return 0;
}

