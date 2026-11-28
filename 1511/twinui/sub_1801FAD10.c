/*
 * XREFs of sub_1801FAD10 @ 0x1801FAD10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA08C @ 0x1801FA08C (sub_1801FA08C.c)
 */

void *__fastcall sub_1801FAD10(void *a1, char a2)
{
  sub_1801FA08C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
