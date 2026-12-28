#include <stdio.h>
#include <limits.h>
#include <float.h> // Required for float and double min/max values

int main(void) {
    printf("%-20s | %-12s | %s\n", "Data Type", "Size (bytes)", "Interval / Range");
    printf("---------------------+--------------+--------------------------------------------------\n");
        
    // Integer types
    printf("%-20s | %-12zu | [%d, %d]\n", "int", sizeof(int), INT_MIN, INT_MAX);
    printf("%-20s | %-12zu | [%d, %d]\n", "short int", sizeof(short int), SHRT_MIN, SHRT_MAX);
    printf("%-20s | %-12zu | [%u, %u]\n", "unsigned short int", sizeof(unsigned short int), 0, USHRT_MAX);
    printf("%-20s | %-12zu | [%d, %d]\n", "short", sizeof(short), SHRT_MIN, SHRT_MAX);
    printf("%-20s | %-12zu | [%u, %u]\n", "unsigned", sizeof(unsigned), 0, UINT_MAX);
    
    // Character types
    printf("%-20s | %-12zu | [%d, %d]\n", "char", sizeof(char), CHAR_MIN, CHAR_MAX);
    printf("%-20s | %-12zu | [%u, %u]\n", "unsigned char", sizeof(unsigned char), 0, UCHAR_MAX);
    
    // Long integer types
    printf("%-20s | %-12zu | [%ld, %ld]\n", "long", sizeof(long), LONG_MIN, LONG_MAX);
    printf("%-20s | %-12zu | [%ld, %ld]\n", "long int", sizeof(long int), LONG_MIN, LONG_MAX);
    printf("%-20s | %-12zu | [%lld, %lld]\n", "long long", sizeof(long long), LLONG_MIN, LLONG_MAX);
    
    // Floating-point types
    printf("%-20s | %-12zu | [%e, %e]\n", "float", sizeof(float), FLT_MIN, FLT_MAX);
    printf("%-20s | %-12zu | [%e, %e]\n", "double", sizeof(double), DBL_MIN, DBL_MAX);

    return 0;
}