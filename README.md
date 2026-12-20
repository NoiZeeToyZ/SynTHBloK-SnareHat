# SNARE / HAT

A free VCV Rack 2 module by **NoiZee ToyZ**, part of **[SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK)**.

> **To use it, install SynTHBloK.** This repo shows the module's code, pictures and history. The module itself ships
> in SynTHBloK 2.4.1, the one free plugin with all 31 NoiZee ToyZ modules, so it never shows up twice in your rack.
> In VCV Rack: **Library**, search **SynTHBloK**, **Add**. Or download it from the [SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases).

<img src="images/SnareHat.png" height="380" alt="Snare/Hat in VCV Rack">

A snare and hi-hats in one module. The closed hat cuts off the open hat, like a real pair.

## First patch

1. Patch triggers into **SNARE**, **C HAT** and **O HAT**.
2. Patch **MIX** to your mixer, or use **SNARE** and **HAT** to mix them separately.

To hear it without triggers, right-click and choose one of the **audition** lines.

## Knobs

| Knob | What it does |
|---|---|
| **TUNE** | Snare pitch, 120 to 400 Hz |
| **SNAP** | Amount of snare noise |
| **S DEC** | Snare length, 60 to 500 ms |
| **H TUNE** | Pitch of the metal in the hats |
| **H DEC** | Closed hat length, 10 to 150 ms |
| **OPEN** | Open hat length, 150 ms to 1.2 s |
| **BODY** | Snare body against noise tone |
| **DRIVE** | Snare distortion |
| **H TONE** | Hat brightness: a high-pass filter, 3 to 10 kHz |
| **S LEVEL**, **H LEVEL** | Snare and hat levels |
| **ACCENT** | How much the trigger's voltage sets how hard each hit plays |

## Jacks

| Jack | What it does |
|---|---|
| **SNARE** (in) | Plays the snare |
| **C HAT** | Plays the closed hat and stops the open one |
| **O HAT** | Plays the open hat |
| **SNARE**, **HAT** (out) | Each sound by itself |
| **MIX** | Both together |

## In this repo

Module: **Snare/Hat**. Code as in SynTHBloK 2.4.1:

- [`src/BoldFont.hpp`](src/BoldFont.hpp)
- [`src/JackRings.hpp`](src/JackRings.hpp)
- [`src/NztGrayKnob.hpp`](src/NztGrayKnob.hpp)
- [`src/NztTitleFont.hpp`](src/NztTitleFont.hpp)
- [`src/SynTHBloKSnareHat.cpp`](src/SynTHBloKSnareHat.cpp)
- [`src/SynTHBloKSnareHat_layout.hpp`](src/SynTHBloKSnareHat_layout.hpp)
- [`src/plugin.hpp`](src/plugin.hpp)

To build it, build the whole plugin: [NoiZeeToyZ/SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK) (`make`, `make dist`, `make install`).

## History

- [This repo's history](https://github.com/NoiZeeToyZ/SynTHBloK-SnareHat/commits): from when SNARE / HAT was its own plugin, then these updates from SynTHBloK
- [Every change to `src/SynTHBloKSnareHat.cpp` in SynTHBloK](https://github.com/NoiZeeToyZ/SynTHBloK/commits/master/src/SynTHBloKSnareHat.cpp)
- [All SynTHBloK releases](https://github.com/NoiZeeToyZ/SynTHBloK/releases)

## Licence

GPL-3.0-or-later (see `LICENSE.txt`). The SynTHBloK and NoiZee ToyZ names and logos are not covered by the licence.

[NoiZee ToyZ on GitHub](https://github.com/NoiZeeToyZ) · [noizeetoyz.liquidnick.com](https://noizeetoyz.liquidnick.com)
