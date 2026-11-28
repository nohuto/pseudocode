/*
 * XREFs of sub_1802EDD44 @ 0x1802EDD44
 * Callers:
 *     sub_1802ED440 @ 0x1802ED440 (sub_1802ED440.c)
 *     sub_1802EE02C @ 0x1802EE02C (sub_1802EE02C.c)
 *     sub_1802F07D4 @ 0x1802F07D4 (sub_1802F07D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 *__fastcall sub_1802EDD44(__int64 *a1)
{
  sub_1800C57DC((__int64)(a1 + 2));
  sub_180008184(a1 + 1);
  operator delete(a1);
  return a1;
}
