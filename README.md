# killtrak

A kill counter for an airsoft gun, inspired by StatTrak from CS.

![finished killtrak](images/front.jpeg)

One button adds 1 and the other subtracts 1. It goes up to 9999 and remembers the count after you turn it off.

It slides onto a picatinny rail (the 20mm one). Cheap airsoft rails can be a bit off, so measure yours before printing.

## Parts

- ATtiny25-20PU
- TM1637 4 digit display
- 2 push buttons
- on/off slider switch
- 2x AAA batteries + holder
- perfboard, some wire

The display is technically rated for 3.3V and up, so if it looks dim on 2x AAA, try 3.

## Wiring

The KiCad schematic is in this repo, but the short version:

| ATtiny25 | goes to |
|---|---|
| PB3 | display CLK |
| PB4 | display DIO |
| PB2 | plus button, then GND |
| PB1 | minus button, then GND |

## Flashing

I used an Arduino Uno R4 as the programmer.

1. Install ATTinyCore and the TM1637 library (by Avishay Orpaz).
2. Upload the ArduinoISP example to the Uno.
3. Wire D10, D11, D12, D13 to RESET, PB0, PB1, PB2, plus 5V and GND.
4. Pick ATtiny25, 8 MHz internal, and "Arduino Leo/Micro as ISP (ATmega32U4)" as the programmer.
5. Burn Bootloader once, then Sketch > Upload Using Programmer.

Unplug the four signal wires afterwards. Flashing again can reset your count.

## The case

Honestly, design your own or at least change mine. My 3D model kinda sucks.
It's not unusable but definitely not great.

The picatinny_mount.stl is the flashlight-switch-mount-ambi-7mm model from [Airsoft Picatinny Rail Switch Mount](https://www.printables.com/model/274029-airsoft-picatinny-rail-switch-mount) by gkatev ([CC BY-NC-SA 4.0](https://creativecommons.org/licenses/by-nc-sa/4.0/)). Thanks man.

## Soldering

![perfboard](images/front_raw.jpeg)

And the back, please don't judge:

![solder side](images/solidering.jpeg)

---

Not affiliated with Valve.