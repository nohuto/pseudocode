/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18003AF40
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18003AE20 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18003ABE0 (--$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18003AC48 (--$IsSubclassOf@VSelector@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  DirectUI::Element *v3; // rsi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v7; // rdi
  struct DirectUI::Element *v8; // r14

  v3 = 0LL;
  if ( a2 && (unsigned int)IsSubclassOf<DirectUI::Button>((__int64)a2) )
    v3 = a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent && (unsigned int)IsSubclassOf<DirectUI::Selector>((__int64)Parent) )
    v7 = v8;
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    (*(void (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7, v3);
  }
  else if ( DirectUI::Selector::GetSelection(v7) == a2 )
  {
    (*(void (__fastcall **)(DirectUI::Selector *, _QWORD))(*(_QWORD *)v7 + 360LL))(v7, 0LL);
  }
}
