/*
 * XREFs of sub_1802F2928 @ 0x1802F2928
 * Callers:
 *     sub_1802F2F5C @ 0x1802F2F5C (sub_1802F2F5C.c)
 *     sub_1802F30DC @ 0x1802F30DC (sub_1802F30DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1802F2928(__int64 *a1)
{
  sub_180008184(a1 + 5);
  sub_180008184(a1 + 4);
  operator delete(a1);
  return a1;
}
