# Bismuth Universal — source project

A small Geode starter mod with two settings exposed in Geode's built-in mod settings menu:
- Enable FPS override
- Target FPS (30–5000)

## Important limitations
- This is source code, not a compiled `.geode` package.
- The FPS value is a requested animation interval. It cannot force a device, display, operating system, or Geometry Dash to render at that rate.
- This minimal starter is not a full recreation of Bismuth and does not include renderer, physics, or trigger optimizations.
- The `mod.json` game version and Geode SDK version are placeholders and must match the installed Geometry Dash and Geode SDK versions before building.
- The hook/API may need adjustment against the exact Geode SDK version used by the build environment.

## Build
With Geode CLI and the matching SDK installed:
```sh
geode build
```
For Android 32-bit, if supported by the installed SDK/toolchain:
```sh
geode build -p android32
```

The compiled package is produced by the Geode build system. Do not simply rename a ZIP or source folder to `.geode`.
