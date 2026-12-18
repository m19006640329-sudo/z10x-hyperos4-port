LOCAL_PATH := $(call my-dir)

ifeq ($(TARGET_DEVICE),pd2445)
include $(call all-subdir-makefiles,$(LOCAL_PATH))
endif
