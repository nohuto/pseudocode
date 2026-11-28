/*
 * XREFs of sub_18020B290 @ 0x18020B290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A500 @ 0x18020A500 (sub_18020A500.c)
 */

void *__fastcall sub_18020B290(void *a1, char a2)
{
  sub_18020A500((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
