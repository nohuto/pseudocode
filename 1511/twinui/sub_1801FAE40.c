/*
 * XREFs of sub_1801FAE40 @ 0x1801FAE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

_QWORD *__fastcall sub_1801FAE40(_QWORD *a1, char a2)
{
  sub_1800C57DC((__int64)(a1 + 3));
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
