/*
 * XREFs of PciReadConfigRaw @ 0x1C001108C
 * Callers:
 *     PciFindCapOffsetRaw @ 0x1C0010B48 (PciFindCapOffsetRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C0010C48 (PciFindExtCapOffsetRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C0010D10 (PciFindIntelTbVsecCallback.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0010D40 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C0010DE4 (PciIsDeviceMultifunction.c)
 *     PciIsDevicePresentRaw @ 0x1C0010E14 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C0010E50 (PciIsDeviceSlotImplementedRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0010EA0 (PciIsDeviceThunderboltRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0010F54 (PciProbeConfigRegistersRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0011010 (PciReadBusNumsRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C00110F4 (PciReadHeaderTypeRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0011120 (PciReadNextARIFunctionRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0011180 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C00112B8 (PciTryEnableBridgeARIRaw.c)
 *     PciLateRestoreResources @ 0x1C00174A0 (PciLateRestoreResources.c)
 *     PciLateRestoreSaveConfig @ 0x1C0017848 (PciLateRestoreSaveConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, a2, a3, BugCheckParameter3, 1uLL);
  return result;
}
