/*
 * XREFs of sub_180044590 @ 0x180044590
 * Callers:
 *     sub_180110D90 @ 0x180110D90 (sub_180110D90.c)
 * Callees:
 *     sub_1800445F0 @ 0x1800445F0 (sub_1800445F0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_DWORD *__fastcall sub_180044590(_DWORD *a1, char a2)
{
  sub_1800445F0(a1 + 10);
  a1[9] = -1073741823;
  sub_1800CA7D0(a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
