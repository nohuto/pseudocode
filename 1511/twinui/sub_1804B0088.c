/*
 * XREFs of sub_1804B0088 @ 0x1804B0088
 * Callers:
 *     sub_1804B16D0 @ 0x1804B16D0 (sub_1804B16D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804B0088(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int result; // eax

  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eLinksSection");
  v7 = DirectUI::Element::FindDescendent(a1, v6);
  v8 = v7;
  if ( !v7 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v7, 1);
  if ( result >= 0 )
    return DirectUI::Element::Add(v8, a2);
  return result;
}
