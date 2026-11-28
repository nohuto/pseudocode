/*
 * XREFs of sub_180232B50 @ 0x180232B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 */

_DWORD *__fastcall sub_180232B50(_DWORD *a1, char a2)
{
  sub_180232468((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
