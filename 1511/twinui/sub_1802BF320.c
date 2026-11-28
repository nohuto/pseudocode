/*
 * XREFs of sub_1802BF320 @ 0x1802BF320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 *     sub_1802C3A34 @ 0x1802C3A34 (sub_1802C3A34.c)
 */

char *__fastcall sub_1802BF320(char *a1, char a2)
{
  sub_1802C3A34(a1 + 56);
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
