/*
 * XREFs of sub_180043F20 @ 0x180043F20
 * Callers:
 *     sub_1800DD460 @ 0x1800DD460 (sub_1800DD460.c)
 *     sub_1800DEA10 @ 0x1800DEA10 (sub_1800DEA10.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_DWORD *__fastcall sub_180043F20(_DWORD *a1, char a2)
{
  a1[17] = -1073741823;
  sub_1800CA7D0(a1 + 14);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
