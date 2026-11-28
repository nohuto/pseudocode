/*
 * XREFs of sub_1801E0284 @ 0x1801E0284
 * Callers:
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E0284(_DWORD *a1, int a2)
{
  return (unsigned int)(a2 * MulDiv(a1[80], a1[62] - a1[60], a1[63] - a1[61]) + (a2 - 1) * a1[81] + 2 * a1[97]);
}
