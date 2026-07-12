// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (c) 2026 chickendrop89
 */

#include <linux/module.h>
#include <linux/errno.h>

struct device;
struct coresight_desc;
struct coresight_device;
struct coresight_platform_data;

struct coresight_platform_data *coresight_get_platform_data(struct device *dev)
{
	return ERR_PTR(-ENODEV);
}
EXPORT_SYMBOL(coresight_get_platform_data);

struct coresight_device *coresight_register(struct coresight_desc *desc)
{
	return ERR_PTR(-ENODEV);
}
EXPORT_SYMBOL(coresight_register);

void coresight_unregister(struct coresight_device *csdev)
{
}
EXPORT_SYMBOL(coresight_unregister);

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Coresight Stub");
