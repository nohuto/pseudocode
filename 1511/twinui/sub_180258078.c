/*
 * XREFs of sub_180258078 @ 0x180258078
 * Callers:
 *     sub_1802583A8 @ 0x1802583A8 (sub_1802583A8.c)
 *     sub_180258550 @ 0x180258550 (sub_180258550.c)
 *     sub_180258760 @ 0x180258760 (sub_180258760.c)
 *     sub_180258E9C @ 0x180258E9C (sub_180258E9C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 *__fastcall sub_180258078(__int64 *a1)
{
  sub_1801E312C((__int64)(a1 + 4));
  sub_180008184(a1 + 3);
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
