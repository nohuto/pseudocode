/*
 * XREFs of sub_180542920 @ 0x180542920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1805426F0 @ 0x1805426F0 (sub_1805426F0.c)
 */

_QWORD *__fastcall sub_180542920(_QWORD *a1, char a2)
{
  sub_1800C57DC((__int64)(a1 + 50));
  sub_1805426F0(a1 + 10);
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
