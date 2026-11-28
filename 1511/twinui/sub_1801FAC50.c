/*
 * XREFs of sub_1801FAC50 @ 0x1801FAC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9FF0 @ 0x1801F9FF0 (sub_1801F9FF0.c)
 */

void *__fastcall sub_1801FAC50(void *a1, char a2)
{
  sub_1801F9FF0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
