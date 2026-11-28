/*
 * XREFs of PciDisableBridgeARIRaw @ 0x1C00127CC
 * Callers:
 *     PciPreScanSubtree @ 0x1C0030530 (PciPreScanSubtree.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C0001C90 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1C0002D00 (PciReadConfigRaw.c)
 *     PciWriteConfigRaw @ 0x1C0012990 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciDisableBridgeARIRaw(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int16 v8; // [rsp+20h] [rbp-18h]
  ULONG_PTR v9; // [rsp+28h] [rbp-10h]
  __int16 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = PciFindCapOffsetRaw(a1, a2, a3, 16, v8, v9) + 40;
  PciReadConfigRaw(a1, v4, v3, (__int64)&v10, v6, 2);
  v10 &= ~0x20u;
  return PciWriteConfigRaw(a1, v4, v3, &v10, v6, 2);
}
