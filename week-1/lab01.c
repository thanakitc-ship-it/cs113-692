// #include <stdio.h>
// #define M_PI 3.14

// int a = 100; //%d
// long b = 1000; //%ld
// unsigned int c = 1000; //%u
// char d = 'a'; // -> int
// unsigned long k = 1021; //%lu
// float e = 10.00;
// double f = 200.00;

// long long g = 30000000;
// char name[] = "krit";

// long q=0;
// int main()
// {
//     int w=0;
//     printf("%ld\n",q+14);
//     return 0;
// }

#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------
  d = computer_time / 24 * 60;
  h = computer_time % 1440 / 60;
  m = computer_time % 60;
    printf("It is %d days %d hours and %d minutes.\n",d,h,m);
  return 0;
}