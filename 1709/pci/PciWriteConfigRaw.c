/*
 * XREFs of PciWriteConfigRaw @ 0x1C001407C
 * Callers:
 *     PciTryEnableBridgeARIRaw @ 0x1C00072BC (PciTryEnableBridgeARIRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007770 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007F10 (PciSriovBusNumbersRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C0013DCC (PciDisableBridgeARIRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0013E94 (PciProbeConfigRegistersRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C0013FBC (PciWriteBusNumsRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001404C (PciWriteCommandRegisterRaw.c)
 *     PciPreScanDisconnectDevice @ 0x1C001B170 (PciPreScanDisconnectDevice.c)
 *     PciPreScanReconnectDevice @ 0x1C001B268 (PciPreScanReconnectDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 40))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, a2, a3, BugCheckParameter3, 0LL);
  return result;
}
