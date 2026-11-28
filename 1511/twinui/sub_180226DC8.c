/*
 * XREFs of sub_180226DC8 @ 0x180226DC8
 * Callers:
 *     sub_180228010 @ 0x180228010 (sub_180228010.c)
 *     sub_180234E00 @ 0x180234E00 (sub_180234E00.c)
 * Callees:
 *     sub_180058010 @ 0x180058010 (sub_180058010.c)
 */

void *__fastcall sub_180226DC8(void *a1, char a2)
{
  sub_180058010((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
