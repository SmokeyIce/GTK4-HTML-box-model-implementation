//
// Irina Vorobieva
// z23678087
//
// Simple boxes with text. Default background, box in the middle.
// Compile: gcc -o main main.c $(pkg-config --cflags --libs gtk4)
// Run:     ./simple_boxes

#include <gtk/gtk.h>

static void activate(GtkApplication *app, gpointer user_data) {
    (void)user_data;

    GtkWidget *window = gtk_application_window_new(app);
    gtk_window_set_title(GTK_WINDOW(window), "Simple");
    gtk_window_set_default_size(GTK_WINDOW(window), 300, 200);

    GtkWidget *box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 10);
    gtk_window_set_child(GTK_WINDOW(window), box);

    GtkWidget *label = gtk_label_new("some text");
    gtk_box_append(GTK_BOX(box), label);

    GtkWidget *frame = gtk_frame_new(NULL);
    GtkWidget *inner = gtk_label_new("box in the middle");
    gtk_frame_set_child(GTK_FRAME(frame), inner);
    gtk_box_append(GTK_BOX(box), frame);

    gtk_widget_set_visible(window, TRUE);
}

int main(int argc, char **argv) {
    GtkApplication *app = gtk_application_new("com.student.simple", G_APPLICATION_DEFAULT_FLAGS);
    g_signal_connect(app, "activate", G_CALLBACK(activate), NULL);
    int status = g_application_run(G_APPLICATION(app), argc, argv);
    g_object_unref(app);
    return status;
}
