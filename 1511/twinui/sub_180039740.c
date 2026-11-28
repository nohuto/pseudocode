/*
 * XREFs of sub_180039740 @ 0x180039740
 * Callers:
 *     sub_1800390F0 @ 0x1800390F0 (sub_1800390F0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

_DWORD *__fastcall sub_180039740(_DWORD *a1, char a2)
{
  a1[7] = -1073741823;
  sub_1800B27BC(a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
