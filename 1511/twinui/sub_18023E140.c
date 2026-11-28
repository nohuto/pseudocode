/*
 * XREFs of sub_18023E140 @ 0x18023E140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B58C @ 0x18023B58C (sub_18023B58C.c)
 */

_DWORD *__fastcall sub_18023E140(_DWORD *a1, char a2)
{
  sub_18023B58C((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
