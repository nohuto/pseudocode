/*
 * XREFs of sub_1803FA020 @ 0x1803FA020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 */

_DWORD *__fastcall sub_1803FA020(_DWORD *a1, char a2)
{
  a1[53] = -1073741823;
  sub_180065CE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
