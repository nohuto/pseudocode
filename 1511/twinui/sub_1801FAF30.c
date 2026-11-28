/*
 * XREFs of sub_1801FAF30 @ 0x1801FAF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA43C @ 0x1801FA43C (sub_1801FA43C.c)
 */

void *__fastcall sub_1801FAF30(void *a1, char a2)
{
  sub_1801FA43C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
