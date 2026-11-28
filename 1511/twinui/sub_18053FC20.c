/*
 * XREFs of sub_18053FC20 @ 0x18053FC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053F868 @ 0x18053F868 (sub_18053F868.c)
 */

_DWORD *__fastcall sub_18053FC20(_DWORD *a1, char a2)
{
  sub_18053F868((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
