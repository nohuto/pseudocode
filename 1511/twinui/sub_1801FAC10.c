/*
 * XREFs of sub_1801FAC10 @ 0x1801FAC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9FB4 @ 0x1801F9FB4 (sub_1801F9FB4.c)
 */

void *__fastcall sub_1801FAC10(void *a1, char a2)
{
  sub_1801F9FB4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
