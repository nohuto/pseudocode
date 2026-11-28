/*
 * XREFs of sub_180275860 @ 0x180275860
 * Callers:
 *     sub_180160220 @ 0x180160220 (sub_180160220.c)
 * Callees:
 *     sub_1802757BC @ 0x1802757BC (sub_1802757BC.c)
 */

void *__fastcall sub_180275860(void *a1, char a2)
{
  sub_1802757BC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
