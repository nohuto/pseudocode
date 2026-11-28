/*
 * XREFs of sub_180494DE4 @ 0x180494DE4
 * Callers:
 *     sub_18016CE50 @ 0x18016CE50 (sub_18016CE50.c)
 * Callees:
 *     sub_180494CFC @ 0x180494CFC (sub_180494CFC.c)
 */

void *__fastcall sub_180494DE4(void *a1, char a2)
{
  sub_180494CFC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
