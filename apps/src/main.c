// Zephyr APIs
#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/devicetree.h>
#include <zephyr/logging/log.h>

// Custom zephyr module APIs
#include "say_hello.h"

LOG_MODULE_REGISTER(say_hello, LOG_LEVEL_INF);

// Define thread stack size. Powers of 2^n
#define STACK_SIZE 1024

// Define thread priority
#define THREAD_PRI 1

// Define sleep time
#define SLEEP_TIME_MS 1000

// Define callback
void thread_console_cb(void)
{
	while(1)
	{
		say_hello();

		k_msleep(SLEEP_TIME_MS);
	}
}

// Create the thread. Not waiting on resources, so start thread with no delay
K_THREAD_DEFINE(thread_console, STACK_SIZE, thread_console_cb,
		NULL, NULL, NULL, THREAD_PRI, 0, 0);

// No main. No need for inits
