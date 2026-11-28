/*
 * XREFs of sub_18002D980 @ 0x18002D980
 * Callers:
 *     sub_180030700 @ 0x180030700 (sub_180030700.c)
 * Callees:
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 */

_DWORD *__fastcall sub_18002D980(_DWORD *a1, char a2)
{
  sub_18012BE0C(a1 + 6);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
