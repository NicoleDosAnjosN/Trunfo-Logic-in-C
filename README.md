
<p align="center">
  <h1>🃏 Super Trunfo Logic in C </h1>
  <p>A simple C program that simulates a Super Trunfo card comparison game.</p>
</p>

---

## 🎯 Overview

This is a **C** project that simulates a simplified **Super Trunfo** card game.
The user selects an attribute, and the program compares two cards to determine the winner.

---

## ✨ Features

* Two cards with attributes: **Attack**, **Defense**, and **Speed**.
* User chooses which attribute to compare.
* Displays both cards and announces the winner or a tie.
* Simple and interactive console-based game.

---

## ⚙️ How It Works

1. The program prints a welcome header for the game.
2. The user selects the attribute to compare:

   * Attack
   * Defense
   * Speed
3. The program prints both cards with all their attributes.
4. The program compares the selected attribute and declares the winner.
5. Ends after displaying the result.

---

## 🛠 How To Run

1. Clone or download the project.
2. Compile the code:
   `gcc super_trunfo.c -o super_trunfo`
3. Run the program:
   `./super_trunfo`

---

## 🎮 Input Example

Choose the attribute to compare:
1 - Attack
2 - Defense
3 - Speed
Option: 1

---

## 📋 Output Example

> > > > > > Cards <<<<<<<
> > > > > > Card: Dragon
> > > > > >   Attack: 90
> > > > > >   Defense: 80
> > > > > >   Speed: 70

Card: Phoenix
  Attack: 85
  Defense: 75
  Speed: 95

> > > > > Result <<<<<<
> > > > > Dragon wins!
(Dragon wins because its Attack is higher than Phoenix)


