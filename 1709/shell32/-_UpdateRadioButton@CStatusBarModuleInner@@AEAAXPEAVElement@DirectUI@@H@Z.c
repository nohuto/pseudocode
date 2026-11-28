/*
 * XREFs of ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180006D1C
 * Callers:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x180006E28 (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_UpdateRadioButton(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        char a3)
{
  DirectUI::Element *v3; // rsi
  __int64 v6; // rbx
  __int64 ClassInfoPtr; // rax
  struct DirectUI::Element *Parent; // rax
  DirectUI::Selector *v9; // rdi
  struct DirectUI::Element *v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rax
  DirectUI::Element *v13; // rdx

  v3 = 0LL;
  if ( a2 )
  {
    v6 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
    ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr) )
      v3 = a2;
  }
  DirectUI::Element::SetEnabled(v3, (a3 & 3) == 0);
  Parent = DirectUI::Element::GetParent(v3);
  v9 = 0LL;
  v10 = Parent;
  if ( Parent )
  {
    v11 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
    v12 = DirectUI::Selector::GetClassInfoPtr();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 80LL))(v11, v12) )
      v9 = v10;
  }
  if ( (a3 & 8) != 0 && DirectUI::Element::GetEnabled(v3) )
  {
    v13 = v3;
LABEL_10:
    (*(void (__fastcall **)(DirectUI::Selector *, DirectUI::Element *))(*(_QWORD *)v9 + 360LL))(v9, v13);
    return;
  }
  if ( DirectUI::Selector::GetSelection(v9) == a2 )
  {
    v13 = 0LL;
    goto LABEL_10;
  }
}
