# GTK (GIMP Toolkit) practice in C

- **box_model_ui.c** — Basic UI with colors and box-model style (margin → border → padding → content), like “Inspect Element” in a browser. Uses GTK 4 CSS.
- **main.c** / **main_gtk3.c** — Simple window with a button and label.

## Prerequisites (macOS)

Install GTK with Homebrew:

- **GTK 3:** `brew install gtk+3 pkg-config`
- **GTK 4:** `brew install gtk4 pkg-config`

## Build and run

**GTK 3:**

```bash
gcc -o main_gtk3 main_gtk3.c $(pkg-config --cflags --libs gtk+-3.0)
./main_gtk3
```

**GTK 4 (box model + colors):**

```bash
gcc -o box_model_ui box_model_ui.c $(pkg-config --cflags --libs gtk4)
./box_model_ui
```

**GTK 4 (simple button/label):**

```bash
gcc -o main main.c $(pkg-config --cflags --libs gtk4)
./main
```

## What the code does

- **box_model_ui.c**: Uses GTK 4 CSS (`GtkCssProvider`) to style nested boxes so you see **margin** (outer) → **border** → **padding** → **content** (like the box model in browser dev tools). Two examples with different colors; dark window background and a styled button.
- **main_gtk3.c**: `gtk_init()` → window, box, label, button → `g_signal_connect()` → `gtk_main()`.
- **main.c**: `GtkApplication`, `activate`, and `gtk_application_run()` (GTK 4 app lifecycle).

Concepts: window, layout box, label, button, CSS classes, margin/padding/border, and signals (`clicked`, `destroy`).
