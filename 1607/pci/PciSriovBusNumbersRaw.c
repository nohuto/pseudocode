/*
 * XREFs of PciSriovBusNumbersRaw @ 0x1C0011180
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0048F48 (PciAllocBridgeSubtree.c)
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x1C0010C48 (PciFindExtCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C001108C (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C0011418 (PciWriteConfigRaw.c)
 */

char __fastcall PciSriovBusNumbersRaw(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int ExtCapOffsetRaw; // eax
  int v8; // r14d
  int v9; // ebx
  int v11; // [rsp+28h] [rbp-18h]
  _WORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  __int16 v13; // [rsp+34h] [rbp-Ch] BYREF
  _WORD v14[2]; // [rsp+38h] [rbp-8h] BYREF
  __int16 v15; // [rsp+3Ch] [rbp-4h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+40h]

  v16 = a3;
  v15 = 0;
  v13 = 0;
  v14[0] = 0;
  ExtCapOffsetRaw = PciFindExtCapOffsetRaw(a1, a2, a3, 16, 0LL, v11);
  v8 = ExtCapOffsetRaw;
  if ( ExtCapOffsetRaw )
  {
    if ( a4 )
    {
      v9 = ExtCapOffsetRaw + 8;
      PciReadConfigRaw(a1, a2, v16, (__int64)v12, ExtCapOffsetRaw + 8, 2);
      v12[0] |= 0x10u;
      PciWriteConfigRaw(a1, a2, v16, v12, v9, 2);
    }
    PciReadConfigRaw(a1, a2, v16, (__int64)&v15, v8 + 20, 2);
    PciReadConfigRaw(a1, a2, v16, (__int64)&v13, v8 + 14, 2);
    PciReadConfigRaw(a1, a2, v16, (__int64)v14, v8 + 22, 2);
    LOBYTE(ExtCapOffsetRaw) = (unsigned __int16)(v15 + v14[0] * (v13 - 1)) >> 8;
  }
  return ExtCapOffsetRaw;
}
