/*
 * XREFs of sub_180593A70 @ 0x180593A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805937C0 @ 0x1805937C0 (sub_1805937C0.c)
 */

_DWORD *__fastcall sub_180593A70(_DWORD *a1, char a2)
{
  sub_1805937C0((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
