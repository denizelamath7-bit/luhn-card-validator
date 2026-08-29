# Luhn Algorithm & Card Validator (C)

A lightweight C utility that validates credit card numbers and identifies the card issuer using *Luhn's Checksum Algorithm*.

##  Features
- Implements *Luhn's Algorithm* (Modulo 10 check) for mathematical checksum validation.
- Identifies major payment networks:
  - *American Express* (15 digits, starts with 34 or 37)
  - *MasterCard* (16 digits, starts with 51, 52, 53, 54, or 55)
  - *VISA* (13 or 16 digits, starts with 4)
- Handles numeric inputs and flags invalid lengths or checksum errors.

##  How to Run

Compile and run the program using clang or gcc:

- gcc -o credit credit.c
- ./credit

## Mathematical Background

​Luhn's algorithm (also known as the "mod 10" algorithm) is a checksum formula used to validate a variety of identification numbers. Designed by IBM scientist Hans Peter Luhn in 1954, it prevents accidental errors in data entry across modern financial systems.
​Developed by Deniz Ela KIZIL as part of foundational algorithmic studies.
