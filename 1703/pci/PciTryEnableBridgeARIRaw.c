/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C0001B2C
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C00308D0 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0001BB8 (PciFindExtCapOffsetRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0001C90 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0002D00 (PciReadConfigRaw.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciWriteConfigRaw @ 0x1C0012990 (PciWriteConfigRaw.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *a6)
{
  __int64 v10; // r9
  int CapOffsetRaw; // eax
  int v13; // ebp
  int v14; // ebp
  _WORD v15[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v16[4]; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v17[32]; // [rsp+38h] [rbp-60h] BYREF
  int v18; // [rsp+58h] [rbp-40h]

  *a6 = 0;
  (*(void (__fastcall **)(_QWORD, _BYTE *))(a1 + 64))(*(_QWORD *)(a1 + 8), v17);
  if ( !v18 )
    return 0;
  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14LL, 0LL) )
    return 0;
  LOBYTE(v10) = 16;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, v10);
  v13 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, v16, CapOffsetRaw + 36, 4);
  if ( (v16[0] & 0x20) == 0 )
    return 0;
  v14 = v13 + 40;
  PciReadConfigRaw(a1, a4, a5, v15, v14, 2);
  if ( (v15[0] & 0x20) == 0 )
  {
    v15[0] |= 0x20u;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _WORD *, int, int))PciWriteConfigRaw)(a1, a4, a5, v15, v14, 2);
    *a6 = 1;
  }
  return 1;
}
