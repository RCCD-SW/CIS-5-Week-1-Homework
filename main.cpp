#include <iostream>
#include <string>

// Assignment 1 — Cesar Flores
// Week 1

int main()
{
  using namespace std;
  
  string name;
  int years = 0;

  cout << "First name: ";
  cin >> name;
  cout << "Years coding goal: ";
  cin >> years;
  cout << name << ", " << "Sounds good. Your coding goal is " << "(" << years << ")" << "years" << "." << "\n";
}

