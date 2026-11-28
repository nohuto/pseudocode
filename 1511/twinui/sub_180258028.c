/*
 * XREFs of sub_180258028 @ 0x180258028
 * Callers:
 *     sub_18025892C @ 0x18025892C (sub_18025892C.c)
 *     sub_180258E54 @ 0x180258E54 (sub_180258E54.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 *__fastcall sub_180258028(__int64 *a1)
{
  sub_180008184(a1 + 14);
  sub_1800C57DC((__int64)(a1 + 10));
  sub_1800C57DC((__int64)(a1 + 7));
  sub_1800C57DC((__int64)(a1 + 3));
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
