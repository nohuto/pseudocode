/*
 * XREFs of sub_180440410 @ 0x180440410
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043FFF0 @ 0x18043FFF0 (sub_18043FFF0.c)
 */

_DWORD *__fastcall sub_180440410(_DWORD *a1, char a2)
{
  sub_18043FFF0((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
