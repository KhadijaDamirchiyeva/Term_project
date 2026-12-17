#ifndef PHONE_H
#define PHONE_H

#define MAX_MODEL_LEN 40
#define INITIAL_CAPACITY 8

typedef enum {
    BRAND_APPLE = 0,
    BRAND_SAMSUNG,
    BRAND_XIAOMI,
    BRAND_GOOGLE,
    BRAND_OTHER,
    BRAND_COUNT
} Brand;

typedef struct {
    int storage_gb;
    double screen_inch;
} Specs;

typedef struct {
    int id;
    char model[MAX_MODEL_LEN];
    Brand brand;
    double price;
    int stock;
    Specs specs;
} Phone;

typedef struct {
    Phone *items;
    int count;
    int capacity;
} PhoneInventory;

typedef enum {
    SORT_BY_ID = 1,
    SORT_BY_MODEL,
    SORT_BY_BRAND,
    SORT_BY_PRICE,
    SORT_BY_STOCK,
    SORT_BY_STORAGE,
    SORT_BY_SCREEN
} SortField;


int init_inventory(PhoneInventory *inv, int initial_cap);
void free_inventory(PhoneInventory *inv);
int add_phone_to_inventory(PhoneInventory *inv, Phone p);
int remove_phone_at(PhoneInventory *inv, int index);


void clear_input_buffer(void);
int read_int_in_range(const char *prompt, int min_val, int max_val);
double read_double_in_range(const char *prompt, double min_val, double max_val);
void read_line_trimmed(const char *prompt, char *dest, int max_len);
Brand read_brand_choice(void);
const char *brand_to_string(Brand b);
int parse_brand_input(const char *text, Brand *out_brand);

Phone create_phone_interactive(const PhoneInventory *inv);
void print_phone_row(int index, const Phone *p);
void print_all_phones(const PhoneInventory *inv);
int find_index_by_id(const PhoneInventory *inv, int id);
void search_menu(const PhoneInventory *inv);
void filter_menu(const PhoneInventory *inv);
void edit_phone_by_id(PhoneInventory *inv);
void delete_phone_interactive(PhoneInventory *inv);
void sort_phones(PhoneInventory *inv, SortField field, int descending);
void sort_menu(PhoneInventory *inv);

#endif
