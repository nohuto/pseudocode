/*
 * XREFs of sub_1805D3C5C @ 0x1805D3C5C
 * Callers:
 *     sub_1805D4900 @ 0x1805D4900 (sub_1805D4900.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805D3C5C(DirectUI::Element *a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rdi
  int result; // eax

  v6 = StrToID(L"eAppName");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  v8 = StrToID(L"eGeneralError");
  v9 = DirectUI::Element::FindDescendent(a1, v8);
  result = DirectUI::Element::SetContentString(Descendent, a2);
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(v9, a3);
  return result;
}
