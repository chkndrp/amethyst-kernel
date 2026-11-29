# device_xiaomi_amethyst-kernel
This README is W.I.P (Work in progress)

## 📝 Note:
This kernel is tuned for this SM7635 device with `8/12/16GB` RAM:
- Xiaomi Redmi Note _14 Pro Plus_ 5G (`amethyst`)

If your device is not `amethyst` but has a compatible KMI,                
it is not recommended nor supported as the kernel is stripped down
to support this specific `SoC` and `OEM`.

## 💡 Are there any variants with KSU/KSUN/SukiSU/...?
No, KernelSU developers state that the GKI mode is no longer maintained,
and the [release distribution of GKI images/zips has been stopped](https://kernelsu.org/guide/installation.html#introduction).

There's practically no reason for integrating these SU's anyway unless
you require something like manual hooks or non-LKM SuSFS.

## ⛔ Report Issues
Please [report issues here](https://github.com/chknkernel/device_xiaomi_amethyst-kernel/issues), or to [my telegram](https://t.me/chkndrp)

## 🏗️ Build notes:
For building, automated builds using actions, [view this wiki](https://github.com/chickendrop89/device_xiaomi_unified-kernel/wiki/Build-notes)

## 🏗️ Kernel quirks
For any other kernel developers out there. 

Here are some highlights of device-specific issues that i have found a fix to on this kernel,
i will be appending to this list every time i find something:

- Fixed display flicker after merging ~`6.1.142`:
  - [bc1213e37565774cdd9876587cab89f3b633ca3e](https://github.com/chknkernel/device_xiaomi_amethyst-kernel/commit/bc1213e37565774cdd9876587cab89f3b633ca3e)
