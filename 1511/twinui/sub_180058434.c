/*
 * XREFs of sub_180058434 @ 0x180058434
 * Callers:
 *     sub_180055F7C @ 0x180055F7C (sub_180055F7C.c)
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 *     sub_1803BEF5C @ 0x1803BEF5C (sub_1803BEF5C.c)
 *     sub_180438D40 @ 0x180438D40 (sub_180438D40.c)
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 *     sub_1805A4560 @ 0x1805A4560 (sub_1805A4560.c)
 *     sub_1805CA0B0 @ 0x1805CA0B0 (sub_1805CA0B0.c)
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     sub_180058464 @ 0x180058464 (sub_180058464.c)
 */

__int64 sub_180058434(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return sub_180058464(a1, a2, &v3);
}
