/*
 * XREFs of sub_1803EA9F0 @ 0x1803EA9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009EE84 @ 0x18009EE84 (sub_18009EE84.c)
 */

_DWORD *__fastcall sub_1803EA9F0(_DWORD *a1, char a2)
{
  a1[43] = -1073741823;
  sub_18009EE84((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
