/*
 * XREFs of sub_18001C1C0 @ 0x18001C1C0
 * Callers:
 *     sub_180110D90 @ 0x180110D90 (sub_180110D90.c)
 * Callees:
 *     sub_18001C220 @ 0x18001C220 (sub_18001C220.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_DWORD *__fastcall sub_18001C1C0(_DWORD *a1, char a2)
{
  sub_18001C220(a1 + 10);
  a1[9] = -1073741823;
  sub_1800CA7D0(a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
