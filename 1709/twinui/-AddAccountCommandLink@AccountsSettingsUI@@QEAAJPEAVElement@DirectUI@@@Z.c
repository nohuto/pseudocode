/*
 * XREFs of ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1803AE0B0
 * Callers:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1803B06F8 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall AccountsSettingsUI::AddAccountCommandLink(AccountsSettingsUI *this, DirectUI::Element *peLink)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  HRESULT result; // eax

  v4 = StrToID(L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, 1);
  v6 = StrToID(L"eLinksSection");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  v8 = v7;
  if ( !v7 )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(v7, 1);
  if ( result >= 0 )
    return DirectUI::Element::Add(v8, peLink);
  return result;
}
