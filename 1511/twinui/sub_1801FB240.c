/*
 * XREFs of sub_1801FB240 @ 0x1801FB240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA588 @ 0x1801FA588 (sub_1801FA588.c)
 */

void *__fastcall sub_1801FB240(void *a1, char a2)
{
  sub_1801FA588((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
