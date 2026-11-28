/*
 * XREFs of sub_1800FB9E0 @ 0x1800FB9E0
 * Callers:
 *     sub_1800FB960 @ 0x1800FB960 (sub_1800FB960.c)
 * Callees:
 *     sub_1800FBAD8 @ 0x1800FBAD8 (sub_1800FBAD8.c)
 */

void *__fastcall sub_1800FB9E0(void *a1, char a2)
{
  sub_1800FBAD8();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
