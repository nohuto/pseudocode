/*
 * XREFs of sub_18020B2D0 @ 0x18020B2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026DD44 @ 0x18026DD44 (sub_18026DD44.c)
 */

void *__fastcall sub_18020B2D0(void *a1, char a2)
{
  sub_18026DD44();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
