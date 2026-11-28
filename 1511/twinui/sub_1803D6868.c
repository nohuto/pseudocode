/*
 * XREFs of sub_1803D6868 @ 0x1803D6868
 * Callers:
 *     sub_180166050 @ 0x180166050 (sub_180166050.c)
 * Callees:
 *     sub_1803D5AFC @ 0x1803D5AFC (sub_1803D5AFC.c)
 */

void *__fastcall sub_1803D6868(void *a1, char a2)
{
  sub_1803D5AFC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
