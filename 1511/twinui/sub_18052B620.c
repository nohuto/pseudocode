/*
 * XREFs of sub_18052B620 @ 0x18052B620
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052B55C @ 0x18052B55C (sub_18052B55C.c)
 */

void *__fastcall sub_18052B620(void *a1, char a2)
{
  sub_18052B55C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
