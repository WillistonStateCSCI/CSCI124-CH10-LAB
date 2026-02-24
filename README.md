# CSCI124-CH10-LAB
Programming Exercises From C++ Programming: From Problem Analysis to Program Design by DS Malik  
## CH10PE14 Instructions  
Using the provided files **bookType.h**, **bookTypeImp.cpp**, **memberType.h** and **memberType.imp**, write a program to simulate a bookstore within **main.cpp**. The bookstore has two types of customers: those who are members of the bookstore and those who buy books from the bookstore only occasionally. Each member must pay a $10 yearly membership fee and receives a 5% discount on each book purchased. For each member, the bookstore keeps track of the number of books purchased and the total amount spent. For every eleventh book that a member buys, the bookstore takes the average of the total amount of the last 10 books purchased, applies this amount as a discount, and then resets the total amount spent to **0**.

Write a program that can process up to 1,000 book titles and 500 members. Your program should contain a menu that gives the user different choices to effectively run the program; in other words, your program should be user driven.  

**Compile Statement:** - *g++ CH10PE14/\*.h CH10PE14/\*.cpp -o CH10PE14test*  
**Run Statement:** - *./CH10PE14test*  

### CH10PE14 Requirements  
**Note:  There is no auto grader for this problem.  Your teacher will check and award 1 point each for the following:**  
- *getBookData* - a method to retrieve book information from *bookData.txt* and set the info for the bookType object to match.
- *printBookData* - a method to print out the information on the available books.  
- *getMembersData* - a method to retrieve member information from *memberData.txt* and set the info for the memberType object to match.
- *printMembersData* - a method to print out the information on the members.
- *showMenu* - a method to display the menu of available options.
- *makeSale* - a method to sell a book and remove it from inventory.  
- *searchBookData* - a method to search for a book.  
- *searchMemberData* - a method to search for a member.  

Your program output may look something like this when a customer is purchasing a book:  
```
Welcome to Rock's Book Store
To make a selection enter the number and press enter
1: Print a list of books
2: Print a list of books and ISBN numbers
3: Print a list of members by ID
4: Purchase a book
5: Print Member's Data
99: Exit the program.
4
Enter book ISBN: 22-99521-453-1

Enter member ID: 10

Customer member (Y/N): Y

Please pay: $37.99
```

## CH10PE18 Instructions  
The equation of a line in standard form is _ax + by = c_ , wherein both `a `and `b` cannot be zero, and `a`, `b`, and `c` are real numbers. If b&#8800;0, then _–a/b_ is the slope of the line. If _a = 0_, then it is a horizontal line, and if _b = 0_, then it is a vertical line. The slope of a vertical line is undefined. Two lines are parallel if they have the same slope or both are vertical lines. Two lines are perpendicular if either one of the lines is horizontal and the other is vertical or the product of their slopes is –1. Design the `class lineType` to store a line. 

To store a line, you need to store the values of `a` (coefficient of x), `b` (coefficient of y), and `c`. Your `class` must contain the following operations:
* If a line is nonvertical, then determine its slope.
* Determine if two lines are equal. (Two lines a&#8321;x + b&#8321;y = c&#8321;  and a&#8322;x + b&#8322;y = c&#8322;  are equal if either a&#8321; = a&#8322;, b&#8321; = b&#8322;, and c&#8321; = c&#8322;, or a&#8321; = ka&#8322;, b&#8321; = kb&#8322; and c&#8321; = kc&#8322;, and   for some real number `k`.)
* Determine if two lines are parallel.
* Determine if two lines are perpendicular.
* If two lines are not parallel, then print the point of intersection. 

The intersection method should indicate one of three options:  
> The intersection point in the format: **(x, y)** .
> A message indicating **Both lines are equal**.
> A message indicating the **Lines do not intersect**.

Add appropriate constructors to initialize variables of `lineType`.  
**main.cpp and lineType.h are provided to test your work.**  Do not make changes to these files.  All of your work should take place in **lineTypeImp.cpp**  
**Compile Statement:** - *g++ CH10PE18/\* -o CH10PE18test*  
**Run Statement:** - *./CH10PE18test*  
### CH12PE18 Requirements  
**Note:  There is no auto grader for this problem.  Your teacher will check and award 1 point each for the following:**  
- *setLine* - a method to set the x-coefficient, the y-coefficient and the constant.
- *equation* - a method to print the equation out in proper form.
- *getXCoefficient* - a method to return the x coefficient.
- *getYCoefficient* - a method to return the y coefficient.
- *getConstantTerm* - a method to return the constant term.
- *setXCoefficient* - a method to set the x coefficient.
- *setYCoefficient* - a method to set the y coefficient.
- *setConstantTerm* - a method to set the constant term.
- *slope* - a method to return the slope of the line.
- *verticalLine* - a method to tell whether the line is vertical.
- *horizontalLine* - a method to tell whether the line is horizontal.  
- *equalLines* - a method to check if two lines are equal.
- *parallel* - a method to check if two lines are parallel.
- *perpendicular* - a method to check if two lines are perpendicular.
- *pointOfIntersection* - a method to return the point of intersection between two lines.  
- *lineType* - a constructor to create a lineType object.  
  
Your program output may look something like this:  
```
line1: 2x + 3y = 4

The slope of line1: -0.666667
line2: 3x + 5y = 7

line3: 2x + 3y = -2

line4: 3x - 2y = 1

line5: 2x + 0y = 3

line6: 0x - 1y = 2

line7: 4x + 6y = 8

line1 and line2 are not parallel.
The point of intersection is: (-1, 2)
line1 and line3 are parallel.
line1 and line4 are perpendicular.
line5 is a vertical line.
line6 is a horizontal line.
The point of intersection is: (1.5, -2)
line1 and line 7 are equal.
Both lines are equal. They have infinite points of intersections.
```  