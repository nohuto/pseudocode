/*
 * XREFs of sub_1804B0700 @ 0x1804B0700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1804B0700(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *Root; // rax

  v2 = 0LL;
  if ( a1 )
    v2 = (DirectUI::Element *)((char *)a1 + 192);
  Root = DirectUI::Element::GetRoot(a1);
  DirectUI::Element::RemoveListener(Root, v2);
  DirectUI::Element::OnUnHosted(a1, a2);
}
