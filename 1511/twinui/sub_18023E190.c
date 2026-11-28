/*
 * XREFs of sub_18023E190 @ 0x18023E190
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B5D8 @ 0x18023B5D8 (sub_18023B5D8.c)
 */

_DWORD *__fastcall sub_18023E190(_DWORD *a1, char a2)
{
  sub_18023B5D8((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
