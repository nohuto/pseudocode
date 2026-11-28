/*
 * XREFs of PciReadConfigRaw @ 0x1C0010AEC
 * Callers:
 *     PciFindCapOffsetRaw @ 0x1C00105F8 (PciFindCapOffsetRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C00106F8 (PciFindExtCapOffsetRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C00107C0 (PciFindIntelTbVsecCallback.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C00107F0 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C0010894 (PciIsDeviceMultifunction.c)
 *     PciIsDevicePresentRaw @ 0x1C00108C4 (PciIsDevicePresentRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0010900 (PciIsDeviceThunderboltRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x1C00109B4 (PciProbeConfigRegistersRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0010A70 (PciReadBusNumsRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C0010B54 (PciReadHeaderTypeRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0010B80 (PciReadNextARIFunctionRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0010BE0 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C0010D18 (PciTryEnableBridgeARIRaw.c)
 *     PciLateRestoreSaveConfig @ 0x1C001757C (PciLateRestoreSaveConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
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
