/*
 * XREFs of sub_18051D4A4 @ 0x18051D4A4
 * Callers:
 *     sub_18016F820 @ 0x18016F820 (sub_18016F820.c)
 * Callees:
 *     sub_18051D270 @ 0x18051D270 (sub_18051D270.c)
 */

void *__fastcall sub_18051D4A4(void *a1, char a2)
{
  sub_18051D270((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
