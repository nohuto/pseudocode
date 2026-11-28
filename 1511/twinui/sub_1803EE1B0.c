/*
 * XREFs of sub_1803EE1B0 @ 0x1803EE1B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180116350 @ 0x180116350 (sub_180116350.c)
 */

_DWORD *__fastcall sub_1803EE1B0(_DWORD *a1, char a2)
{
  a1[27] = -1073741823;
  sub_180116350((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
