// Copyright (c) 2026 Emmanuella Taiwo All rights reserved
// Created by: Emmanuella Taiwo
// Date: 25th December,2026
// This program gets the two coordinates from the user
// and calculates the midpoint of the two coordinates
// using array to categorize the coordinates.

#include <iostream>
#include <string>

// function using array to calculate the midpoint
void calculateMidpoint(float point1[2], float point2[2], float midpoint[2]) {
    midpoint[0] = (point1[0] + point2[0]) / 2;
    midpoint[1] = (point1[1] + point2[1]) / 2;
}

int main() {
    // greeting to the user
    std::cout <<
     "Hello everyone my program calculates the midpoint of a line."
     << std::endl;
    // declare variables to store the coordinates as strings
    std::string x1str, y1str, x2str, y2str;

    std::cout << "Enter x1: ";
    std::cin >> x1str;
    std::cout << "Enter y1: ";
    std::cin >> y1str;
    std::cout << "Enter x2: ";
    std::cin >> x2str;
    std::cout << "Enter y2: ";
    std::cin >> y2str;

    try {
        // Convert the input strings to floats
        float x1 = std::stof(x1str);
        float y1 = std::stof(y1str);
        float x2 = std::stof(x2str);
        float y2 = std::stof(y2str);

        // Store the coordinates in arrays
        float point1[2] = {x1, y1};
        float point2[2] = {x2, y2};
        float midpoint[2];

        // call function to calculate the midpoint
        calculateMidpoint(point1, point2, midpoint);
        std::cout
         << "The midpoint is: (" << midpoint[0]
         << ", " << midpoint[1] << ")" << std::endl;
        // condition to check if the midpoint is in the first quadrant
        if (midpoint[0] > 0 && midpoint[1] > 0) {
            std::cout << "The midpoint is in the first quadrant." << std::endl;
        } else {
            std::cout << "The midpoint is not in the first quadrant."
             << std::endl;
        }
        // catch any invalid input errors and display an error message
    } catch (const std::invalid_argument& e) {
        std::cout << "Invalid input." << std::endl;
    }
    return 0;
}
