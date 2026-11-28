/*
 * XREFs of sub_18033C800 @ 0x18033C800
 * Callers:
 *     <none>
 * Callees:
 *     sub_18033C778 @ 0x18033C778 (sub_18033C778.c)
 */

void *__fastcall sub_18033C800(void *a1, char a2)
{
  sub_18033C778((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
