/*
 * XREFs of sub_180464AA0 @ 0x180464AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180464310 @ 0x180464310 (sub_180464310.c)
 */

void *__fastcall sub_180464AA0(void *a1, char a2)
{
  sub_180464310((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
