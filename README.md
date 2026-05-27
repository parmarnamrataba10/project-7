

Question 1 : https://onlinegdb.com/T5yzGG7eM

How the Program Works
Step 1: Display Menu
printf("\n1.Addition (+)");
printf("\n2.Subtraction (-)");
printf("\n3.Multiplication (*)");
printf("\n4.Division (/)");
printf("\n5.Modulus (%%)");
printf("\n0.Exit");

Shows calculator options to user.

Step 2: Take Choice
scanf("%d", &choice);

User selects operation.

Example:

1

means Addition.

Step 3: Take Numbers
scanf("%d", &a);
scanf("%d", &b);

Stores two numbers.

Step 4: Call Function
printf("Answer = %d", add(a, b));

Calls add() function.

The function:

int add(int a, int b)
{
    return a + b;
}

returns the addition result.

Switch Case Used
switch(choice)

Used to select operation according to user choice.

Loop Used
do
{
   ...
} while(choice != 0);

Program runs again and again until user enters:

0
Example Output
Input
Enter choice: 1
Enter first number: 10
Enter second number: 20
Output
Answer = 30
