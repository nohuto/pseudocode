/*
 * XREFs of sub_1802CCBE0 @ 0x1802CCBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DEFEC @ 0x1801DEFEC (sub_1801DEFEC.c)
 */

void *__fastcall sub_1802CCBE0(void *a1, char a2)
{
  sub_1801DEFEC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
