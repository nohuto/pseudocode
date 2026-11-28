/*
 * XREFs of sub_1800D1F80 @ 0x1800D1F80
 * Callers:
 *     sub_1800D1FC0 @ 0x1800D1FC0 (sub_1800D1FC0.c)
 * Callees:
 *     sub_1800D2014 @ 0x1800D2014 (sub_1800D2014.c)
 */

void *__fastcall sub_1800D1F80(void *a1, char a2)
{
  sub_1800D2014();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
