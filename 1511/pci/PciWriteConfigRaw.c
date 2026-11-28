/*
 * XREFs of PciWriteConfigRaw @ 0x1C0010E78
 * Callers:
 *     PciProbeConfigRegistersRaw @ 0x1C00109B4 (PciProbeConfigRegistersRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0010BE0 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C0010D18 (PciTryEnableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C0010DF4 (PciWriteBusNumsRaw.c)
 *     PciLateRestoreResources @ 0x1C00171E0 (PciLateRestoreResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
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
