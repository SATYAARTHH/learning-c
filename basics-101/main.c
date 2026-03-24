/**************************************
 * 1. PREPROCESSOR DIRECTIVES
 **************************************/

// Tells the preprocessor to include stdio library
// (for printf, scanf, etc.)
#include <stdio.h>

// Macro definition
// Every occurrence of PI will be replaced by 3.14 before compilation
#define PI 3.14


/**************************************
 * 2. GLOBAL DECLARATIONS
 **************************************/

// Global variable
// Exists for the entire lifetime of the program
int globalCounter = 0;

// Function declaration (prototype)
// Tells the compiler: "this function exists somewhere"
void printCircleArea(float radius);


/**************************************
 * 3. MAIN FUNCTION (ENTRY POINT)
 **************************************/

int main() {

    // Local variable
    // Exists only inside main()
    float r = 5.0;

    // Increment global variable
    globalCounter++;

    // Call user-defined function
    printCircleArea(r);

    // Print global variable
    printf("Global counter value: %d\n", globalCounter);

    // Return control to the OS
    return 0;
}


/**************************************
 * 4. USER-DEFINED FUNCTION
 **************************************/

void printCircleArea(float radius) {

    // Local variable inside function
    float area = PI * radius * radius;

    // Print result
    printf("Area of circle: %.2f\n", area);
}