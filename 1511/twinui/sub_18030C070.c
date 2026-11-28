/*
 * XREFs of sub_18030C070 @ 0x18030C070
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 *     sub_18034DC3C @ 0x18034DC3C (sub_18034DC3C.c)
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 *     sub_1803F826C @ 0x1803F826C (sub_1803F826C.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805667C8 @ 0x1805667C8 (sub_1805667C8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

HGDIOBJ *__fastcall sub_18030C070(HGDIOBJ *a1)
{
  DeleteObject(a1[4]);
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
