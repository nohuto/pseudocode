/*
 * XREFs of PciTryEnableBridgeARIRaw @ 0x1C0010D18
 * Callers:
 *     PciNextPopulatedSlot @ 0x1C00488F8 (PciNextPopulatedSlot.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C00105F8 (PciFindCapOffsetRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C00106F8 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0010AEC (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C0010E78 (PciWriteConfigRaw.c)
 */

char __fastcall PciTryEnableBridgeARIRaw(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  int CapOffsetRaw; // eax
  int v9; // esi
  unsigned int v10; // esi
  char v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+28h] [rbp-20h]
  __int16 v13; // [rsp+28h] [rbp-20h]
  _WORD v14[2]; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v15[20]; // [rsp+34h] [rbp-14h] BYREF

  if ( !(unsigned int)PciFindExtCapOffsetRaw(a1, a2, a3, 14, 0LL, v12) )
    return 0;
  CapOffsetRaw = PciFindCapOffsetRaw(a1, a4, a5, 16, v11, v13);
  v9 = CapOffsetRaw;
  if ( !CapOffsetRaw )
    return 0;
  PciReadConfigRaw(a1, a4, a5, (__int64)v15, CapOffsetRaw + 36, 4);
  if ( (v15[0] & 0x20) == 0 )
    return 0;
  v10 = v9 + 40;
  PciReadConfigRaw(a1, a4, a5, (__int64)v14, v10, 2);
  if ( (v14[0] & 0x20) == 0 )
  {
    v14[0] |= 0x20u;
    PciWriteConfigRaw(a1, a4, a5, v14, v10, 2);
  }
  return 1;
}
