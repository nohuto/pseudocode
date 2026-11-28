/*
 * XREFs of sub_1805CB228 @ 0x1805CB228
 * Callers:
 *     sub_1804AB4C0 @ 0x1804AB4C0 (sub_1804AB4C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

__int64 *__fastcall sub_1805CB228(__int64 *a1)
{
  sub_180049F70((__int64)(a1 + 25));
  sub_1800C57DC((__int64)(a1 + 22));
  sub_1800C57DC((__int64)(a1 + 19));
  sub_1800C57DC((__int64)(a1 + 16));
  sub_1800C57DC((__int64)(a1 + 13));
  sub_180008184(a1 + 12);
  sub_1800C57DC((__int64)(a1 + 9));
  sub_1800C57DC((__int64)(a1 + 6));
  sub_1800D9E60(a1 + 1);
  operator delete(a1);
  return a1;
}
