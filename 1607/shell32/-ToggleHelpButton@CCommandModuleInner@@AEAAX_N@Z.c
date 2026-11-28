/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z @ 0x180117A3C
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this, char a2)
{
  unsigned int v3; // edi
  bool v4; // si
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx

  v3 = a2 != 0 ? 0xFFFFFFFB : 0;
  v4 = a2 == 0;
  v5 = StrToID(L"HelpButton");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v7 = Descendent;
  if ( Descendent )
  {
    DirectUI::Element::SetVisible(Descendent, v4);
    DirectUI::Element::SetEnabled(v7, v4);
    DirectUI::Element::SetLayoutPos(v7, v3 + 2);
  }
}
