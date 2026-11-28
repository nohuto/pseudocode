/*
 * XREFs of sub_1803D64D0 @ 0x1803D64D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800445F0 @ 0x1800445F0 (sub_1800445F0.c)
 */

_DWORD *__fastcall sub_1803D64D0(_DWORD *a1, char a2)
{
  sub_1800445F0((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
