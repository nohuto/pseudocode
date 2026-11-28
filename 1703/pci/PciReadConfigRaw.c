/*
 * XREFs of PciReadConfigRaw @ 0x1C0002D00
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C0001B2C (PciTryEnableBridgeARIRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0001C90 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0001E9C (PciIsDeviceHotplugCapableRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0002740 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0002FD0 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C00127CC (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C0012860 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0012894 (PciReadNextARIFunctionRaw.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C00309F0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0030CE8 (PciPreScanIsDeviceCritical.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rbp
  __int64 result; // rax

  v6 = a3;
  v7 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, v7, v6, BugCheckParameter3, 1uLL);
  return result;
}
