#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>
#include <linux/gpio.h>

#define LED_PIN 586

static int __init led_init(void)
{
    int result;

    result = gpio_request(LED_PIN, "my-led");
    if (result) {
        pr_err("Could not claim GPIO pin: %d\n", result);
        return result;
    }

    result = gpio_direction_output(LED_PIN, 1);
    if (result) {
        pr_err("Could not output to GPIO pin: %d\n", result);
        gpio_free(LED_PIN);
        return result;
    }


    pr_info("Hi! It Worked! Pin was Claimed.\n");
    return 0;
}

static void __exit led_exit(void)
{
    gpio_set_value(LED_PIN, 0);

    gpio_free(LED_PIN);
    
    pr_info("Goodbye to you! Pin was released.\n");
}


module_init(led_init);
module_exit(led_exit);

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("OUTPUT TO LED");