/*
 * XREFs of sub_1802FEB70 @ 0x1802FEB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_DWORD *__fastcall sub_1802FEB70(_DWORD *a1, char a2)
{
  sub_1800C57DC((__int64)(a1 + 16));
  sub_1800C57DC((__int64)(a1 + 10));
  sub_1800C57DC((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
