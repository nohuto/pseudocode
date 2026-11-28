/*
 * XREFs of sub_18049CBE0 @ 0x18049CBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049CB30 @ 0x18049CB30 (sub_18049CB30.c)
 */

_DWORD *__fastcall sub_18049CBE0(_DWORD *a1, char a2)
{
  a1[31] = -1073741823;
  sub_18049CB30((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
