# Tank Hero

A 2D tank shooter written in **C++** with **SFML**, built as a university project (2019).
Move your tank through the levels, shoot the enemies, and keep an eye on your hearts.

<!-- TODO: add a screenshot or a short GIF of the game here -->
<!-- ![Gameplay](docs/gameplay.png) -->

## Features
- Player tank with movement and shooting
- Multiple enemies per level
- 4 levels, each with its own layout
- Health shown as hearts
- Built with a single-file game loop on top of SFML (Graphics + Window)

## Controls
| Key | Action |
|---|---|
| Arrow keys | Move the tank |
| Space | Shoot |

## Tech
- C++
- [SFML 2.5.1](https://www.sfml-dev.org/download/sfml/2.5.1/) (Visual C++ 15 / 2017, **32-bit**)
- Visual Studio 2017 or newer (platform toolset v141)

## Build and run (Windows)
1. Download SFML 2.5.1 (Visual C++ 15 - 32-bit) and extract it anywhere.
2. Set an environment variable `SFML_DIR` to the extracted folder (the one that contains `include` and `lib`), then restart Visual Studio.
3. Open `ProjectSFML.vcxproj` in Visual Studio and choose the **Win32** platform (Debug or Release).
4. Build the project.
5. Copy the DLLs from `SFML_DIR\bin` next to the built `.exe`:
   - Debug: `sfml-graphics-d-2.dll`, `sfml-window-d-2.dll`, `sfml-system-d-2.dll`
   - Release: `sfml-graphics-2.dll`, `sfml-window-2.dll`, `sfml-system-2.dll`
6. Run from Visual Studio (F5) so the game finds the images in the project folder.

The game also loads the font `ALGER.ttf` (Algerian, a Windows system font). If the text doesn't show, copy `C:\Windows\Fonts\ALGER.TTF` into the project folder or change the font name in `Source.cpp`.

## Project structure
```
Source.cpp              game code (main loop, levels, player, enemies)
ProjectSFML.vcxproj     Visual Studio project
*.png                   sprites, levels and UI images
```

## Credits
<!-- TODO: list where the sprites/images came from if they are not your own -->
Developed as part of my Computer and Information Science studies at Ain Shams University.
