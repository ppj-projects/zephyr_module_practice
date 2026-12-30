This repo is just following along with a youtube series for building Zephyr

Created an out of tree workspace for an app and module. Created a simple module that prints "Hello" to the console. Added the Kconfig so it can be included into an app

The app is just a single thread running every second that calls the hello module API.

This will be repurposed later for creating a probing module to create instantiations of a GPIO for probing threads to read with a logic analyzer. This will be done in a separate repo.
