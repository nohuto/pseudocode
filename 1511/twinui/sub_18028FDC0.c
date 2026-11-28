/*
 * XREFs of sub_18028FDC0 @ 0x18028FDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028FD5C @ 0x18028FD5C (sub_18028FD5C.c)
 */

void *__fastcall sub_18028FDC0(void *a1, char a2)
{
  sub_18028FD5C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
