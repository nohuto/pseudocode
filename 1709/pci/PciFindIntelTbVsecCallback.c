/*
 * XREFs of PciFindIntelTbVsecCallback @ 0x1C0013E60
 * Callers:
 *     <none>
 * Callees:
 *     PciReadConfigRaw @ 0x1C0007D30 (PciReadConfigRaw.c)
 */

bool __fastcall PciFindIntelTbVsecCallback(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  _BYTE v5[4]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v6; // [rsp+34h] [rbp-14h]

  PciReadConfigRaw(a1, a2, a3, (__int64)v5, a4, 8);
  return v6 == 4660;
}
