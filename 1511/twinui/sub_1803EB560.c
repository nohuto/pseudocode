/*
 * XREFs of sub_1803EB560 @ 0x1803EB560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 */

_DWORD *__fastcall sub_1803EB560(_DWORD *a1, char a2)
{
  a1[57] = -1073741823;
  sub_180065CE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
