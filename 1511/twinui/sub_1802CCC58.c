/*
 * XREFs of sub_1802CCC58 @ 0x1802CCC58
 * Callers:
 *     sub_180162A00 @ 0x180162A00 (sub_180162A00.c)
 * Callees:
 *     sub_1801DEFEC @ 0x1801DEFEC (sub_1801DEFEC.c)
 */

_DWORD *__fastcall sub_1802CCC58(_DWORD *a1, char a2)
{
  a1[25] = -1073741823;
  sub_1801DEFEC((__int64)(a1 + 12));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
