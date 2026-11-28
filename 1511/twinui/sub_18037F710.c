/*
 * XREFs of sub_18037F710 @ 0x18037F710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_DWORD *__fastcall sub_18037F710(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = off_18067BC30;
  sub_1800C57DC((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
