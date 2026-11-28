/*
 * XREFs of sub_18008F760 @ 0x18008F760
 * Callers:
 *     sub_18008F7E0 @ 0x18008F7E0 (sub_18008F7E0.c)
 * Callees:
 *     sub_18012E400 @ 0x18012E400 (sub_18012E400.c)
 */

__int64 __fastcall sub_18008F760(_DWORD *a1, int *a2, unsigned int a3, __int64 a4)
{
  if ( a2[2] - *a2 < a1[14] - a1[12] || a2[3] - a2[1] < a1[15] - a1[13] )
    sub_18012E400(a1 + 190);
  return sub_1800661E0((__int64)a1, a2, a3, a4);
}
