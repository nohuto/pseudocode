/*
 * XREFs of sub_1803EE770 @ 0x1803EE770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FC438 @ 0x1800FC438 (sub_1800FC438.c)
 */

_DWORD *__fastcall sub_1803EE770(_DWORD *a1, char a2)
{
  a1[21] = -1073741823;
  sub_1800FC438((__int64)(a1 + 2));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
