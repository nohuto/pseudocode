/*
 * XREFs of sub_18033E4C8 @ 0x18033E4C8
 * Callers:
 *     sub_180164150 @ 0x180164150 (sub_180164150.c)
 * Callees:
 *     sub_18033E460 @ 0x18033E460 (sub_18033E460.c)
 */

_DWORD *__fastcall sub_18033E4C8(_DWORD *a1, char a2)
{
  a1[17] = -1073741823;
  sub_18033E460((__int64)(a1 + 2));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
