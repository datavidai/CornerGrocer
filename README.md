# Corner Grocer – CS-210 Project III

## Project Overview

The Corner Grocer program was developed in C++ to help a grocery store understand the purchasing frequency of its products. The program reads information from an input file containing product names and calculates how many times each item was purchased.

The application allows users to search for a specific product, display the frequency of all products, and generate a histogram to visualize the results. It also creates a backup file named `frequency.dat` when the program starts.

## Reflection

### 1. Summary of the Project and the Problem It Solved

The Corner Grocer application was designed to track the purchasing frequency of grocery products. It reads product information from a text file, counts how often each item appears, and presents the results through an interactive menu.

The program provides three main functions: searching for an individual product, displaying all product frequencies, and generating a histogram. These features help organize sales information and make it easier to identify which products are purchased more frequently.

### 2. What Did I Do Particularly Well?

One aspect I did particularly well was organizing the program using a class called `GroceryTracker`. This helped separate the data and functionality into clearly defined methods.

I also used the `std::map` container to store product names and their frequencies. This made it easier to organize products and retrieve their corresponding counts. Another successful aspect was implementing input validation and making the product search case-insensitive.

### 3. Where Could I Improve My Code?

I could improve the program by implementing more detailed error handling, especially when the input file cannot be opened or contains unexpected information.

I could also separate the program into multiple source and header files to improve its organization as the application grows. Additionally, automated tests could help verify that each function works correctly under different conditions.

These improvements would make the program more reliable, easier to maintain, and safer when handling different types of input.

### 4. What Parts Were Most Difficult, and How Did I Overcome Them?

One of the most challenging parts was understanding how to use `std::map` to store product names and calculate their frequencies. I also had to understand how to read information from a file and generate the backup file correctly.

I overcame these challenges by reviewing course materials, studying C++ documentation, testing individual sections of the code, and using Visual Studio Code to compile and execute the program. In future projects, I plan to continue using official documentation, debugging tools, programming tutorials, and GitHub as resources.

### 5. What Skills Can I Use in Other Projects or Courses?

This project helped me strengthen several programming skills, including object-oriented programming, file input and output, data structures, loops, conditional statements, and functions.

I also gained experience using the Standard Template Library (STL), particularly `std::map`, to organize and manage information. These skills will be useful in future programming courses and data-related projects.

### 6. How Did I Make the Program Maintainable, Readable, and Adaptable?

I made the program more maintainable by organizing its functionality into a class with clearly defined public and private sections. Each method performs a specific task, such as loading data, searching for products, displaying frequencies, or generating the histogram.

I also used descriptive variable and function names, comments, and consistent code formatting to make the source code easier to understand. The use of `std::map` allowed the program to manage different products dynamically without requiring a fixed number of entries.

Developing the Corner Grocer project helped me apply important C++ programming concepts to a practical problem. I strengthened my understanding of object-oriented programming, data structures, file handling, and program organization.

This project also helped me recognize the importance of writing code that is not only functional but also readable, maintainable, and adaptable. I consider it a valuable addition to my Computer Science portfolio because it demonstrates my ability to develop an application and apply programming concepts to solve a real-world problem.
