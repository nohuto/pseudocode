/*
 * XREFs of sub_180595ADC @ 0x180595ADC
 * Callers:
 *     sub_180595578 @ 0x180595578 (sub_180595578.c)
 *     sub_180595688 @ 0x180595688 (sub_180595688.c)
 * Callees:
 *     <none>
 */

LPRECT __fastcall sub_180595ADC(LPRECT lprc, __int64 a2, tagRECT *a3)
{
  __int64 v4; // kr00_8

  v4 = *(_DWORD *)(a2 + 4) + *(_DWORD *)(a2 + 12) - a3->bottom - a3->top;
  *lprc = *a3;
  OffsetRect(lprc, 0, v4 / 2);
  return lprc;
}
