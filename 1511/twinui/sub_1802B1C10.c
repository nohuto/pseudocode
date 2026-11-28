/*
 * XREFs of sub_1802B1C10 @ 0x1802B1C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802B1944 @ 0x1802B1944 (sub_1802B1944.c)
 */

void *__fastcall sub_1802B1C10(void *a1, char a2)
{
  sub_1802B1944((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
