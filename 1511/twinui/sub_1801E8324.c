/*
 * XREFs of sub_1801E8324 @ 0x1801E8324
 * Callers:
 *     sub_18015AA90 @ 0x18015AA90 (sub_18015AA90.c)
 * Callees:
 *     sub_1801E8024 @ 0x1801E8024 (sub_1801E8024.c)
 */

void *__fastcall sub_1801E8324(void *a1, char a2)
{
  sub_1801E8024((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
