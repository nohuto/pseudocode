/*
 * XREFs of sub_18027DC04 @ 0x18027DC04
 * Callers:
 *     sub_1801605D0 @ 0x1801605D0 (sub_1801605D0.c)
 * Callees:
 *     sub_18027DB44 @ 0x18027DB44 (sub_18027DB44.c)
 */

void *__fastcall sub_18027DC04(void *a1, char a2)
{
  sub_18027DB44((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
