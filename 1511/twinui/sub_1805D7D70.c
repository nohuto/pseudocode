/*
 * XREFs of sub_1805D7D70 @ 0x1805D7D70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805D7CEC @ 0x1805D7CEC (sub_1805D7CEC.c)
 */

void *__fastcall sub_1805D7D70(void *a1, char a2)
{
  sub_1805D7CEC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
