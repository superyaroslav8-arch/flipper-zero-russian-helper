#include <furi.h>
#include <gui/gui.h>
#include <gui/view_dispatcher.h>
#include <gui/modules/widget.h>
#include <input/input.h>

typedef struct {
    Gui* gui;
    ViewDispatcher* view_dispatcher;
    Widget* widget;
} RussianHelperApp;

static void russian_helper_draw_callback(Canvas* canvas, void* context) {
    UNUSED(context);
    canvas_clear(canvas);
    canvas_set_font(canvas, FontPrimary);
    canvas_draw_str(canvas, 2, 12, "Russian Helper");
    canvas_set_font(canvas, FontSecondary);
    canvas_draw_str(canvas, 2, 28, "Привет, Flipper!");
    canvas_draw_str(canvas, 2, 40, "Это пример приложения");
    canvas_draw_str(canvas, 2, 52, "с русским текстом.");
    canvas_draw_str(canvas, 2, 64, "Нажми Back для выхода");
}

static bool russian_helper_input_callback(InputEvent* event, void* context) {
    RussianHelperApp* app = context;
    if(event->type == InputTypeShort && event->key == InputKeyBack) {
        view_dispatcher_stop(app->view_dispatcher);
        return true;
    }
    return false;
}

int32_t russian_helper_app(void* p) {
    UNUSED(p);

    RussianHelperApp* app = malloc(sizeof(RussianHelperApp));

    app->gui = furi_record_open(RECORD_GUI);
    app->view_dispatcher = view_dispatcher_alloc();
    app->widget = widget_alloc();

    view_dispatcher_enable_queue(app->view_dispatcher);
    view_dispatcher_attach_to_gui(app->view_dispatcher, app->gui, ViewDispatcherTypeFullscreen);

    // Простой виджет с текстом
    widget_add_text_scroll_element(
        app->widget,
        0,
        0,
        128,
        64,
        "Привет!\n\n"
        "Это простое приложение-шаблон\n"
        "для Flipper Zero.\n\n"
        "Оно показывает, как делать\n"
        "GUI с русским текстом.\n\n"
        "Дальше ты можешь добавить:\n"
        "- меню\n"
        "- сохранение настроек\n"
        "- работу с GPIO / SubGHz\n"
        "- и всё что угодно.\n\n"
        "Нажми Back, чтобы выйти.");

    view_dispatcher_add_view(app->view_dispatcher, 0, widget_get_view(app->widget));
    view_dispatcher_switch_to_view(app->view_dispatcher, 0);

    view_dispatcher_run(app->view_dispatcher);

    // Очистка
    view_dispatcher_remove_view(app->view_dispatcher, 0);
    widget_free(app->widget);
    view_dispatcher_free(app->view_dispatcher);
    furi_record_close(RECORD_GUI);
    free(app);

    return 0;
}
