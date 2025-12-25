# Pharmacy System #

We want to design a simple program for a pharmacy to manage the information on available drugs.

- ### ✒️The following information is important for each drug:


| row  |Duties   |
|------|---------|
| 1    |Drug name|
| 2    |Factory name|
| 3    |Price|
| 4    |Expiration date|
| 5    |Quantity available|
| 6    |Factory name|
| 7    |List of names of drugs that interact with this drug|
| 8    |Factory name|

- ### 📝We want the program to include the following features: ###

1. Adding a new drug

2. Ability to edit the information of a drug (enter the name of the drug and then change its information)

3. Selling drugs (the name of the required drugs along with the quantity is entered by the user and if available in the required quantity, it is delivered to the user. The output shows the price of each item and the total price. If the requested items conflict with each other, a warning message is given to the user. If each item is not available in the desired quantity, an appropriate message is inserted.)

4. A list of drugs that will expire in the next week at the most is displayed, along with the available quantity.

5. Ability to search for drugs by drug name and manufacturer

6. Ability to delete drugs

7. Ability to display a list of unavailable drugs

> #### 📌 The program should have a menu to select each of the above actions. (The menu can be simple; in which each of the above items has a specific number and the user types its number). ###