/*
 * XREFs of sub_1803A45A0 @ 0x1803A45A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

__int64 __fastcall sub_1803A45A0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 result; // rax
  struct HGADGET__ *v6; // rax

  sub_1803AC1BC(a1, (char *)a1 + 228);
  DirectUI::Element::OnHosted(a1, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  result = GetGadgetFlags(DisplayNode);
  if ( (result & 0x2000) != 0 )
  {
    v6 = DirectUI::Element::GetDisplayNode(a1);
    return AddLayeredRef(v6);
  }
  return result;
}
