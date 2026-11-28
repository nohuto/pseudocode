/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180119C7C
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180119B50 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180088DF0 (--$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  DirectUI::Element *v3; // rdi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v7; // rsi
  struct DirectUI::Element *v8; // r15
  __int64 v9; // rbx
  __int64 ClassInfoPtr; // rax
  DirectUI::Element *v11; // rdx

  v3 = 0LL;
  if ( a2 && (unsigned int)IsSubclassOf<DirectUI::Button>(a2) )
    v3 = a2;
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0LL;
  v8 = Parent;
  if ( Parent )
  {
    v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL))(v9, ClassInfoPtr) )
      v7 = v8;
  }
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    v11 = v3;
LABEL_12:
    (*(void (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v7 + 360LL))(v7, v11);
    return;
  }
  if ( DirectUI::Selector::GetSelection(v7) == a2 )
  {
    v11 = 0LL;
    goto LABEL_12;
  }
}
