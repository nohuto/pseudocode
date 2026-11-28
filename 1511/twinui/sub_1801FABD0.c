/*
 * XREFs of sub_1801FABD0 @ 0x1801FABD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9F78 @ 0x1801F9F78 (sub_1801F9F78.c)
 */

void *__fastcall sub_1801FABD0(void *a1, char a2)
{
  sub_1801F9F78((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
