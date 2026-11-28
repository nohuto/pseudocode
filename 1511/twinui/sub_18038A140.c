/*
 * XREFs of sub_18038A140 @ 0x18038A140
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038A01C @ 0x18038A01C (sub_18038A01C.c)
 */

void *__fastcall sub_18038A140(void *a1, char a2)
{
  sub_18038A01C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
