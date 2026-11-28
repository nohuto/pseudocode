/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x1C0010C48
 * Callers:
 *     PciIsDeviceThunderboltRaw @ 0x1C0010EA0 (PciIsDeviceThunderboltRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C0011120 (PciReadNextARIFunctionRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0011180 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C00112B8 (PciTryEnableBridgeARIRaw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+50h] [rbp+18h]

  v11 = a3;
  v9 = 256;
  while ( v9 - 256 <= 0xEFC )
  {
    if ( (v9 & 3) != 0 )
      break;
    PciReadConfigRaw(a1, a2, a3, &a6, v9, 4);
    if ( (_WORD)a6 == 0xFFFF )
      break;
    if ( (_WORD)a6 == a4 && (!a5 || a5(a1, a2, v11, v9, 0LL)) )
      return v9;
    v9 = HIWORD(a6) >> 4;
    if ( !v9 )
      return v9;
    a3 = v11;
  }
  return 0;
}
