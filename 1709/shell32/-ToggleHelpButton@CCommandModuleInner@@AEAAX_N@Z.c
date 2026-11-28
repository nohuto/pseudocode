/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x1800DD7B0
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800DD82C (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this, char a2)
{
  char v3; // di
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx

  v3 = a2 ^ 1;
  v5 = StrToID(L"HelpButton");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, v3);
    DirectUI::Element::SetEnabled(v7, v3);
    DirectUI::Element::SetLayoutPos(v7, a2 != 0 ? -3 : 2);
  }
}
