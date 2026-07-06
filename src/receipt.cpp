#include "receipt.hpp"
// tqassar: putting in a header
// this file contains receipt functions for calculating totals, tips, and taxes
// tqassar: taking out todos
// Return the sum of all three item prices.
double calculateSubtotal(double item1, double item2, double item3) {
    return item1 + item2 + item3;
}

// Return the sales tax for the subtotal using TAX_RATE.
double calculateTax(double subtotal) {
    return subtotal * TAX_RATE;
}

// Return the tip amount.
// Example: if subtotal is 20.00 and tipPercent is 15,
// the tip should be 3.00.
double calculateTip(double subtotal, double tipPercent) {
    return subtotal*(tipPercent/100); // thomas: no need to use 100.0 here since we're already doubles.
}

// Return the final total.
double calculateTotal(double subtotal, double tax, double tip) {
    return subtotal + tax + tip;
}