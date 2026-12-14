#include "difference_of_squares.h"

unsigned int square_of_sum(unsigned int number)
{
    unsigned int i;
    unsigned int sum = 0;
    i = 1;
    while(i <= number)
        {
            sum += i;
            i++;
        }
    return (sum * sum);
}
unsigned int sum_of_squares(unsigned int number)
{
     unsigned int i;
    unsigned int sum = 0;
    i = 1;
    while(i <= number)
        {
            sum += (i * i);
            i++;
        }
    return (sum);
}

unsigned int difference_of_squares(unsigned int number)
{
    return (square_of_sum(number) - sum_of_squares(number));
}