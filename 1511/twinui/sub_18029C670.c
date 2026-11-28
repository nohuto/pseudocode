/*
 * XREFs of sub_18029C670 @ 0x18029C670
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029BFE8 @ 0x18029BFE8 (sub_18029BFE8.c)
 */

void *__fastcall sub_18029C670(void *a1, char a2)
{
  sub_18029BFE8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
