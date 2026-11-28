/*
 * XREFs of PciReadConfigRaw @ 0x1C0007D30
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C00072BC (PciTryEnableBridgeARIRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007770 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007F10 (PciSriovBusNumbersRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0008330 (PciIsDeviceHotplugCapableRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0008550 (PciFindCapOffsetRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0013DCC (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C0013E60 (PciFindIntelTbVsecCallback.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0013E94 (PciProbeConfigRegistersRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0013F50 (PciReadNextARIFunctionRaw.c)
 *     PciPreScanDisconnectDevice @ 0x1C001B170 (PciPreScanDisconnectDevice.c)
 *     PciPreScanReadBridgeWindow @ 0x1C00311E8 (PciPreScanReadBridgeWindow.c)
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0042380 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C00426D4 (PciPreScanIsDeviceCritical.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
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
