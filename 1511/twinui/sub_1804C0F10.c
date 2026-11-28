/*
 * XREFs of sub_1804C0F10 @ 0x1804C0F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_DWORD *__fastcall sub_1804C0F10(_DWORD *a1, char a2)
{
  sub_1800C57DC((__int64)(a1 + 12));
  sub_1800C57DC((__int64)(a1 + 6));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
