/*
 * XREFs of sub_18028AEB0 @ 0x18028AEB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028ACBC @ 0x18028ACBC (sub_18028ACBC.c)
 */

void *__fastcall sub_18028AEB0(void *a1, char a2)
{
  sub_18028ACBC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
