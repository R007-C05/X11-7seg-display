#include <stdio.h>
#include <X11/Xlib.h>

#define WINDOW_X 50
#define WINDOW_Y 50
#define WINDOW_HEIGHT 250
#define WINDOW_WIDTH  250

#define WINDOW_BORDER_WIDTH 1
#define WINDOW_BORDER_COLOR 

int main(void) {
  XEvent event;
  Display *display = XOpenDisplay(NULL);
  Window x_default_root = DefaultRootWindow(display);
  Window my_window = XCreateSimpleWindow(display, x_default_root, WINDOW_X, WINDOW_Y, WINDOW_WIDTH, WINDOW_HEIGHT, WINDOW_BORDER_WIDTH, BlackPixel(display, 0), WhitePixel(display, 0));
  XMapWindow(display, my_window);
  XSelectInput(display, my_window, ExposureMask);

  for (;;) {
    XNextEvent(display, &event);
    if (event.type == Expose){
      XDrawString(display, my_window, DefaultGC(display, 0), 100, 100, "Hello world!", 13);
    }
  }
  return 0;
}
