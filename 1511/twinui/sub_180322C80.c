/*
 * XREFs of sub_180322C80 @ 0x180322C80
 * Callers:
 *     sub_18034FD40 @ 0x18034FD40 (sub_18034FD40.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

bool __fastcall sub_180322C80(DirectUI::Element *a1)
{
  const struct tagSIZE *Extent; // rax
  bool v3; // al
  bool v4; // bl
  struct DirectUI::Value *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  *((_BYTE *)a1 + 424) = 1;
  Extent = DirectUI::Element::GetExtent(a1, &v6);
  v3 = DirectUI::Element::EnsureVisible(a1, 0, 0, Extent->cx, Extent->cy);
  *((_BYTE *)a1 + 424) = 0;
  v4 = v3;
  sub_18021A9A4(&v6);
  return v4;
}
