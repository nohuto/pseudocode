/*
 * XREFs of sub_1805769E0 @ 0x1805769E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020A6F8 @ 0x18020A6F8 (sub_18020A6F8.c)
 */

void *__fastcall sub_1805769E0(void *a1, char a2)
{
  sub_18020A6F8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
