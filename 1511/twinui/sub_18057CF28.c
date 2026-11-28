/*
 * XREFs of sub_18057CF28 @ 0x18057CF28
 * Callers:
 *     sub_180323B94 @ 0x180323B94 (sub_180323B94.c)
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_1803A2C20 @ 0x1803A2C20 (sub_1803A2C20.c)
 *     sub_1803A2C90 @ 0x1803A2C90 (sub_1803A2C90.c)
 *     sub_1803A2D60 @ 0x1803A2D60 (sub_1803A2D60.c)
 *     sub_1803A3000 @ 0x1803A3000 (sub_1803A3000.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057D6B8 @ 0x18057D6B8 (sub_18057D6B8.c)
 */

__int64 __fastcall sub_18057CF28(DirectUI::Element *a1, int a2)
{
  int v3; // edi
  const struct tagPOINT *Location; // rax
  __int64 v5; // rbx
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = (int)a1;
  Location = DirectUI::Element::GetLocation(a1, &v7);
  v5 = sub_18057D6B8(v3, 1, Location->x, Location->y, a2);
  sub_18021A9A4(&v7);
  return v5;
}
