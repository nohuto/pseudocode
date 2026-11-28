/*
 * XREFs of PciWriteCommandRegisterRaw @ 0x1C001404C
 * Callers:
 *     PciPreScanSubtree @ 0x1C0041CF0 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C001407C (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciWriteCommandRegisterRaw(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int16 v5; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  return PciWriteConfigRaw(a1, a2, a3, &v5, 4, 2);
}
