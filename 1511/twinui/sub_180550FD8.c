/*
 * XREFs of sub_180550FD8 @ 0x180550FD8
 * Callers:
 *     sub_180551A30 @ 0x180551A30 (sub_180551A30.c)
 *     sub_180551A5C @ 0x180551A5C (sub_180551A5C.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 *__fastcall sub_180550FD8(__int64 *a1)
{
  sub_1800D9E60(a1 + 1);
  operator delete(a1);
  return a1;
}
