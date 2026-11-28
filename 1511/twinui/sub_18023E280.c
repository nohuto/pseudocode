/*
 * XREFs of sub_18023E280 @ 0x18023E280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B6A0 @ 0x18023B6A0 (sub_18023B6A0.c)
 */

_DWORD *__fastcall sub_18023E280(_DWORD *a1, char a2)
{
  sub_18023B6A0((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
