/*
 * XREFs of sub_1804B0A0C @ 0x1804B0A0C
 * Callers:
 *     sub_1804B19DC @ 0x1804B19DC (sub_1804B19DC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804B0A0C(DirectUI::Element *a1, DirectUI::Element **a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int result; // eax

  *a2 = 0LL;
  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eAddAccountLink");
  v7 = DirectUI::Element::FindDescendent(a1, v6);
  v8 = v7;
  if ( !v7 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v7, 1);
  if ( result >= 0 )
    *a2 = v8;
  return result;
}
