/*
 * XREFs of sub_18057E000 @ 0x18057E000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_18057DF10 @ 0x18057DF10 (sub_18057DF10.c)
 */

void *__fastcall sub_18057E000(void *a1, char a2)
{
  sub_18057DF10((__int64)a1 + 72);
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
