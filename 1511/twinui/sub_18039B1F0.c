/*
 * XREFs of sub_18039B1F0 @ 0x18039B1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

char __fastcall sub_18039B1F0(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  const struct tagSIZE *Extent; // rax
  bool v4; // al
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = (DirectUI::Element *)(a1 - 512);
  *(_BYTE *)(a1 + 280) = 1;
  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)(a1 - 512), &v6);
  v4 = DirectUI::Element::EnsureVisible(v1, 0, 0, Extent->cx, Extent->cy);
  *(_BYTE *)(a1 + 280) = 0;
  LOBYTE(v1) = v4;
  sub_18021A9A4(&v6);
  return (char)v1;
}
