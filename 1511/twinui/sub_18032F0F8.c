/*
 * XREFs of sub_18032F0F8 @ 0x18032F0F8
 * Callers:
 *     sub_1803512D0 @ 0x1803512D0 (sub_1803512D0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

bool __fastcall sub_18032F0F8(DirectUI::Element *a1)
{
  const struct tagSIZE *Extent; // rax
  bool v3; // al
  bool v4; // bl
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  *((_BYTE *)a1 + 579) = 1;
  Extent = DirectUI::Element::GetExtent(a1, &v6);
  v3 = DirectUI::Element::EnsureVisible(a1, 0, 0, Extent->cx, Extent->cy);
  *((_BYTE *)a1 + 579) = 0;
  v4 = v3;
  sub_18021A9A4(&v6);
  return v4;
}
