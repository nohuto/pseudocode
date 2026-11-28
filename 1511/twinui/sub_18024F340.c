/*
 * XREFs of sub_18024F340 @ 0x18024F340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024EFD0 @ 0x18024EFD0 (sub_18024EFD0.c)
 */

void *__fastcall sub_18024F340(void *a1, char a2)
{
  sub_18024EFD0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
