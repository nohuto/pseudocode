/*
 * XREFs of sub_1801FAC90 @ 0x1801FAC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA02C @ 0x1801FA02C (sub_1801FA02C.c)
 */

void *__fastcall sub_1801FAC90(void *a1, char a2)
{
  sub_1801FA02C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
