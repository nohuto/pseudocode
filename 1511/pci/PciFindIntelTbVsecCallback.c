/*
 * XREFs of PciFindIntelTbVsecCallback @ 0x1C00107C0
 * Callers:
 *     <none>
 * Callees:
 *     PciReadConfigRaw @ 0x1C0010AEC (PciReadConfigRaw.c)
 */

bool __fastcall PciFindIntelTbVsecCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _BYTE v5[4]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v6; // [rsp+34h] [rbp-14h]

  PciReadConfigRaw(a1, a2, a3, v5, a4, 8);
  return v6 == 4660;
}
