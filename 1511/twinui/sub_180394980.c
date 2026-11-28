/*
 * XREFs of sub_180394980 @ 0x180394980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_DWORD *__fastcall sub_180394980(_DWORD *a1, char a2)
{
  sub_1800C57DC((__int64)(a1 + 14));
  sub_1800C57DC((__int64)(a1 + 8));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
