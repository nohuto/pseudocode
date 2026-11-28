/*
 * XREFs of sub_1805CBDF0 @ 0x1805CBDF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805CBD58 @ 0x1805CBD58 (sub_1805CBD58.c)
 */

void *__fastcall sub_1805CBDF0(void *a1, char a2)
{
  sub_1805CBD58((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
