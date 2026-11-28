/*
 * XREFs of sub_1801F3730 @ 0x1801F3730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053F8C @ 0x180053F8C (sub_180053F8C.c)
 */

void *__fastcall sub_1801F3730(void *a1, char a2)
{
  sub_180053F8C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
