/*
 * XREFs of sub_1805B2BF0 @ 0x1805B2BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 */

void *__fastcall sub_1805B2BF0(void *a1, char a2)
{
  sub_1805B1FE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
