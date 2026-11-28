/*
 * XREFs of sub_180338878 @ 0x180338878
 * Callers:
 *     sub_18032A344 @ 0x18032A344 (sub_18032A344.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180338CA8 @ 0x180338CA8 (sub_180338CA8.c)
 *     sub_180339444 @ 0x180339444 (sub_180339444.c)
 */

void __fastcall sub_180338878(DirectUI::Element *a1, int a2)
{
  DirectUI::Element *v4; // rsi
  const struct tagSIZE *Extent; // rbx
  const struct tagSIZE *v6; // rax
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Value *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = (DirectUI::Element *)sub_180339444();
  if ( (unsigned int)sub_180338CA8(a1) )
  {
    DirectUI::Element::RemoveLocalValue(
      v4,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    Extent = DirectUI::Element::GetExtent(v4, &v7);
    v6 = DirectUI::Element::GetExtent(a1, &v8);
    DirectUI::Element::SetHeight(v4, a2 + Extent->cy - v6->cy);
    sub_18021A9A4(&v7);
    sub_18021A9A4(&v8);
  }
}
