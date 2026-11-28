/*
 * XREFs of sub_1802E98E0 @ 0x1802E98E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802E970C @ 0x1802E970C (sub_1802E970C.c)
 */

void *__fastcall sub_1802E98E0(void *a1, char a2)
{
  sub_1802E970C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
