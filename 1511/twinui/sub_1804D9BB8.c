/*
 * XREFs of sub_1804D9BB8 @ 0x1804D9BB8
 * Callers:
 *     sub_1804D6448 @ 0x1804D6448 (sub_1804D6448.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804D9BB8(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  int result; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax

  v2 = StrToID(L"eDone");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( result >= 0 )
  {
    v5 = StrToID(L"eProgressBar");
    v6 = DirectUI::Element::FindDescendent(a1, v5);
    return DirectUI::Element::SetLayoutPos(v6, -3);
  }
  return result;
}
