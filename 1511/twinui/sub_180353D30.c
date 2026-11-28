/*
 * XREFs of sub_180353D30 @ 0x180353D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180353C04 @ 0x180353C04 (sub_180353C04.c)
 */

_DWORD *__fastcall sub_180353D30(_DWORD *a1, char a2)
{
  sub_180353C04((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
