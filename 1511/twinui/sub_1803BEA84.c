/*
 * XREFs of sub_1803BEA84 @ 0x1803BEA84
 * Callers:
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803BEA84(DirectUI::Element *a1)
{
  DirectUI::Element *Root; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax
  RECT rcSrc1; // [rsp+20h] [rbp-48h] BYREF
  RECT rcSrc2; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-28h] BYREF

  Root = DirectUI::Element::GetRoot(a1);
  if ( Root || (Root = DirectUI::Element::GetTopLevel(a1)) != 0LL )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(Root);
    GetGadgetRect(DisplayNode, &rcSrc2, 12LL);
    v4 = DirectUI::Element::GetDisplayNode(a1);
    GetGadgetRect(v4, &rcSrc1, 12LL);
    LOBYTE(Root) = !IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  }
  return (char)Root;
}
