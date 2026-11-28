/*
 * XREFs of sub_1801FB030 @ 0x1801FB030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA4CC @ 0x1801FA4CC (sub_1801FA4CC.c)
 */

void *__fastcall sub_1801FB030(void *a1, char a2)
{
  sub_1801FA4CC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
