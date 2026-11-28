/*
 * XREFs of sub_1804DA4C4 @ 0x1804DA4C4
 * Callers:
 *     sub_1804D9F1C @ 0x1804D9F1C (sub_1804D9F1C.c)
 *     sub_1804D9FAC @ 0x1804D9FAC (sub_1804D9FAC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804DA4C4(DirectUI::Element *a1)
{
  int result; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax

  result = 0;
  if ( *((_DWORD *)a1 + 112) )
  {
    v3 = StrToID(L"eProgressError");
    Descendent = DirectUI::Element::FindDescendent(a1, v3);
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( result >= 0 )
    {
      v5 = StrToID(L"eProgressBar");
      v6 = DirectUI::Element::FindDescendent(a1, v5);
      return DirectUI::Element::SetLayoutPos(v6, -3);
    }
  }
  return result;
}
