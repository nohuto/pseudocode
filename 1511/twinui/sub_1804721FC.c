/*
 * XREFs of sub_1804721FC @ 0x1804721FC
 * Callers:
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804721FC(__int64 a1)
{
  DirectUI::Element *Root; // rax
  DirectUI::Element *v2; // rbx

  Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 104));
  v2 = Root;
  if ( !Root )
    return -2147418113;
  DirectUI::Element::RemoveLocalValue(Root, DirectUI::Element::PaddingProp);
  DirectUI::Element::RemoveLocalValue(v2, DirectUI::Element::BorderThicknessProp);
  return DirectUI::Element::SetClass(v2, L"JumpList");
}
