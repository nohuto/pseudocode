/*
 * XREFs of sub_1803D2048 @ 0x1803D2048
 * Callers:
 *     sub_1803D2800 @ 0x1803D2800 (sub_1803D2800.c)
 *     sub_1804668FC @ 0x1804668FC (sub_1804668FC.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 *__fastcall sub_1803D2048(__int64 *a1, char a2)
{
  sub_1800D9E60(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
