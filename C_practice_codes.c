// chapter 3
// practice set
/*question: determine whether the student is passed or failed,,if in total is larger than 40% then pass and 33% in each subject atleast*/
#include <stdio.h>
#include <math.h>
// int main()
//  {
//    // maths included
//    // 1) enter marks of 5 subjects:
//    // 2) add them all
//    // 3) divide by 500
//    // 4) if lesser then 40% then show need improvement
//    // 5) else pass
//    float maths;
//    float socialscience;
//    float english;
//    float hindi;
//    float physics;
//    float add;
//    float percentage;

//   printf("enter maths score:  ");
//   scanf("%f", &maths);
//   printf("maths percentage is %f \n", ((float)maths / 100) * 100);
//   printf("enter socialscience score:  ");
//   scanf("%f", &socialscience);
//   printf("socialscience percentage is %f \n", ((float)socialscience / 100) * 100);
//   printf("enter hindi score:");
//   scanf("%f", &hindi);
//   printf("hindi percentage is %f \n", ((float)hindi / 100) * 100);
//   printf("enter english score:");
//   scanf("%f", &english);
//   printf("english percentage is %f \n", ((float)english / 100) * 100);
//   printf("enter physics  score:");
//   scanf("%f", &physics);
//   printf("physics percentage is %f \n", ((float)physics / 100) * 100);
//   add = maths + socialscience + hindi + english + physics;
//   // percentage = (float)add;
//   percentage = (add / 500) * 100;
//   printf("add: %f\n", add);
//   printf("percentage:%f\n", percentage);
//   printf("*****************************************\n\n");
//   printf("*****************************************\n\n");

//   printf("*****************************************\n\n");
//   if (maths < 33.00)
//   {
//     printf("student is failed in maths\n");
//   }
//   else
//   {
//     printf("student is passed in the maths\n");
//   }
//   if (socialscience < 33.00)
//   {
//     printf("student is failed in socialscience\n");
//   }
//   else
//   {
//     printf("student is passed in the socialscience\n");
//   }

//   if (english < 33.00)
//   {
//     printf("student is failed in english\n");
//   }
//   else
//   {
//     printf("student is passed in the english\n");
//   }
//   if (hindi < 33.00)
//   {
//     printf("student is failed in hindi\n");
//   }
//   else
//   {
//     printf("student is passed in the hindi\n");
//   }
//   if (physics < 33.00)
//   {
//     printf("student is failed in physics\n");
//   }
//   else
//   {
//     printf("student is passed in the physics\n");
//   }
//   return 0;
//
// question2) Calculate income tax paid by an employee to the government as per the slabs
//              mentioned below :  Income      Slab Tax
//                                 2.5 –5.0L         5 %
//                                 5.0L -10.0L       20 %
//                                 Above 10.0L       30 %
//          Note that there is no tax below 2.5L. Take income amount as an input from the user.

//   // chapter 4
//   // question 1 ) Write a program to print multiplication table of a given number n.
//   int number;
//   int amount;
//   printf("enter a number:");
//   scanf("%d", &number);
//   for (int i = 1; i < 11; i++)
//   {
//     amount = number * i;

//     printf("%d\n", amount);
//   }
//   return 0;
// }
//{
//   // Write a program to print multiplication table of 10 in reversed order.
//   int number;
//   int amount;
//   printf("enter a number:");
//   scanf("%d", &number);
//   for (int i = 10; i >= 1; i--)
//   {
//     amount = number * i;

//     printf("%d\n", amount);
//   }
//   return 0;
// }

//   q)3)A do while loop is executed:
// a. At least once.
// b. At least twice.
// c. At most once.

// What can be done using one type of loop can also be done using the other two
// types of loops – true or false ?
// for and do while loop,while loop
// perform a finite count
// sorting
// Write a program to sum first ten natural numbers using do while loop.
// int n = 1;
// int sum = 0;

// do
// {
//   // 1. ADD the current value of n (1, 2, 3, ... 10)
//   sum = sum + n;

//   // 2. INCREMENT n to prepare for the next iteration
//   n++;

//   // 3. Loop continues as long as n is 10 or less
// } while (n <= 10);

// printf("%d\n", sum);

// return 0;
// using for loop
// int n = 0;
// for (int i = 1; i <= 10; i++)
// {
//   n = n + i;
//   printf("%d\n", n);
//   /* code */
// }
// Write a program to implement program 5 using ‘for’ and ‘do-while’ loop.
// Write a program to calculate the sum of the numbers occurring in the
// multiplication table of 8.(consider 8 x 1 to 8 x 10).
// Write a program using recursion to calculate nth element of Fibonacci series.
// int a = 4;
// printf("%d\n \n", a);//4
// printf("%d\n", ++a);//5
// printf("%d\n", a++);//6
// return 0;
//   Recursion is often a direct way to implement certain algorithms, but not
// always the most direct for every algorithm. Recursion is particularly suited for
// problems that can be divided into smaller, similar subproblems (like factorial
// computation or tree traversal), but for some algorithms, iterative approaches
// might be more straightforward or efficient.
// 2. The condition in a recursive function that stops further recursion is called
// the base case. This correction clarifies that the base case is crucial as it
// prevents infinite recursion and ensures the function terminates correctly.
// 3. Sometimes, due to an oversight by the programmer, a recursive function can
// continue to run indefinitely without reaching a base case, potentially
// causing a stack overflow or memory error. This statement highlights the risk of
// infinite recursion and its consequences, emphasizing the importance of properly
// defining base cases in recursive functions
// int recursion;
// int n = 5;
// int sum;
// do
// {
//   /* code */
//   sum = n + (n - 1);
//   n--;
//   printf("%d\n", sum);

// } while (n <= 2);
// return 0;
// #include <stdio.h>

/**
 * Recursively calculates the sum of the first n natural numbers.
 * The sum is defined as: Sum(n) = n + Sum(n-1)
 *
 * @param //n The number of natural numbers to sum.
 * @return The sum (1 + 2 + ... + n).
 */
// int sum_natural_numbers(int n)
// {
//   // 1. Base Case: The condition that stops the recursion
//   if (n <= 0)
//   {
//     return 0;
//   }

//   // 2. Recursive Step: Return n plus the sum of the previous (n-1) numbers
//   return n + sum_natural_numbers(n - 1);
// }

int main()
{
  // int n = 10;
  // int result;

  // result = sum_natural_numbers(n);

  // printf("The sum of the first %d natural numbers is: %d\n", n, result);

  // // Example 2: Summing the first 5 numbers
  // n = 5;
  // result = sum_natural_numbers(n);
  // printf("The sum of the first %d natural numbers is: %d\n", n, result);

  // return 0;

  // Write a program using function to print the following pattern(first n lines)
  //     *
  //     ***
  //     *****
  //
  char design = **;
  int n;
  printf("write number of lines you wanted:");
  scanf("%d", n);
}