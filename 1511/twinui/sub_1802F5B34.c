/*
 * XREFs of sub_1802F5B34 @ 0x1802F5B34
 * Callers:
 *     sub_1802F5F34 @ 0x1802F5F34 (sub_1802F5F34.c)
 *     sub_1802F5F90 @ 0x1802F5F90 (sub_1802F5F90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1802F5B34(__int64 *a1)
{
  sub_180008184(a1 + 1);
  operator delete(a1);
  return a1;
}
