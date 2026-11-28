/*
 * XREFs of sub_1804B0660 @ 0x1804B0660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1804B0660(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct DirectUI::IElementListener *v3; // rdi
  DirectUI::Element *Root; // rax

  DirectUI::Element::OnHosted(a1, a2);
  v3 = 0LL;
  if ( a1 )
    v3 = (DirectUI::Element *)((char *)a1 + 192);
  Root = DirectUI::Element::GetRoot(a1);
  return DirectUI::Element::AddListener(Root, v3);
}
