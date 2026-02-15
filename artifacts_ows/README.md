# Javelin Firmware for ObiWanStenobit

This folder contains everything needed to flash and (optionally) customize **Javelin** for the **ObiWanStenobit** keyboard.

Below is a step-by-step procedure specific to this hardware based on the [official one](https://github.com/jthlim/javelin-steno-pico?tab=readme-ov-file#using-javelin-steno-pico-with-your-own-hardware).

## Bootloader Access

It is strongly recommended to perform the initial flashing **before assembling the RP2040 case**.

To enter bootloader mode manually:

1. Connect the device to the PC  
2. Hold **BOOT**
3. Press and release **RESET**

These buttons are not accessible once the case is mounted.

After flashing, the bootloader can be accessed directly from the **Control layer**, so the case can be safely assembled.

## Flashing Procedure

### 1. Flash the Base Firmware

Flash `uni_v4_plover-2026-02-15.uf2` on the RP2040.

Then verify that the keyboard is detected correctly on the [Javelin Online Tools](https://www.lim.au/#/software/javelin-steno-tools) using an HID-compatible browser (not Firefox).

### 2. Flash the ObiWanStenobit Hardware Definition

Now flash `ows-javelin-steno-pico.uf2`.

This will overwrite only the hardware definition portion of the firmware.

All other settings from the previous flash (dictionaries, keymaps, scripts, etc.) will persist.

### 3. Load the Default Key Layout

1. Open **Javelin Steno Tools**
2. Go to the **Key Layout** panel
3. Click **Open Editor**
4. Click **Load Layout**
5. Select `ObiWanStenobit.javelin-layout`

This loads the default mapped layers.

To save the layout onto the keyboard, click **Upload Layout**.

If you want to customize layers, edit them in the editor and upload again.

![Default layer](images/0.png)
![Lower layer](images/1.png)
![Raise layer](images/2.png)
![Control layer](images/3.png)
![Qwerty layer](images/4.png)

## Switching Protocol Mode

To switch from **Embedded (standalone)** mode to **Plover HID**, press simultaneously the four keys marked with `<>` on the default layer.

## Configuration and Development

The hardware matrix and layout definition used by the online editor is located at `config/ows.h`.

To build the firmware from source, follow the official [Javelin repository instructions](https://github.com/jthlim/javelin-steno).

## Additional Files

`ObiWanStenobit.javelin-script` is automatically generated from `ObiWanStenobit.javelin-layout`. It is included only for completeness.
