// brings in C++'s input and output tools before your program is compiled. It's where std::cout and std::endl come from
#include <iostream>
// brings in C++'s string tools std::string type, which you need for text
#include <string> 

// where every C++ program enters can only be one 
int main() {

// creates variable int earned assigned to garbage value to be replaced 
int earned;
int possible;

// prompts for the points and earned 
std::cout << "enter earned points: ";
std::cin >> earned;
std::cout << "enter possible points: ";
std::cin >> possible;

if (possible <= 0) {
    std::cout << "ERROR: points possible must be greater than 0." << std::endl;
} else {

// creates variable string assigned to linear alegebra  
std::string className = "Linear Algebra";
// to make double cast first variable so they both do double division  
double result = (static_cast<double> (earned) / possible ) * 100;
// print the name with the result
std::cout << className << " " << result << "% " << std::endl;
}

// ends main and sends 0 back to the operating system. 0 means the program finished without errors.
return 0;
    
}
