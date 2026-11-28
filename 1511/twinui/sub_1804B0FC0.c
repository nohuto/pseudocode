/*
 * XREFs of sub_1804B0FC0 @ 0x1804B0FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 */

void *__fastcall sub_1804B0FC0(void *a1, char a2)
{
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
