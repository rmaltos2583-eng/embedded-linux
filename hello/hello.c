#include <linux/init.h>
#include <linux/module.h>
#include <linux/kernel.h>

static int __init hello_init(void)
{
    pr_info("Hello to you\n"); // pr_info is kernels printf
    return 0;
}

static void __exit hello_exit(void)
{
    pr_info("Goodbye to you!\n");
}

module_init(hello_init);
module_exit(hello_exit);

MODULE_LICENSE("GPL");