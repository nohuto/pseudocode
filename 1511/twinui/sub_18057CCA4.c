/*
 * XREFs of sub_18057CCA4 @ 0x18057CCA4
 * Callers:
 *     sub_180473900 @ 0x180473900 (sub_180473900.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18057D220 @ 0x18057D220 (sub_18057D220.c)
 */

void __fastcall sub_18057CCA4(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  const struct tagSIZE *Extent; // rax
  __int64 v6; // rdx
  struct DirectUI::Value *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v7);
  SetRect(a3, 0, 0, Extent->cx, Extent->cy);
  sub_18057D220(a1, v6, a3);
  sub_18021A9A4(&v7);
}
