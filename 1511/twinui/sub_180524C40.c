/*
 * XREFs of sub_180524C40 @ 0x180524C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180524B18 @ 0x180524B18 (sub_180524B18.c)
 */

_DWORD *__fastcall sub_180524C40(_DWORD *a1, char a2)
{
  sub_180524B18((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
