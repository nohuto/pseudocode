/*
 * XREFs of ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x180574950
 * Callers:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18040C8D0 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z @ 0x180418F60 (-OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DUIFramework_SetFocusByFocusIndicator(struct DirectUI::Element *a1)
{
  unsigned int v2; // ebp
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx
  struct DirectUI::Element *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  _BYTE v11[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = -2147467259;
  v3 = StrToID(L"FocusIndicator");
  Descendent = DirectUI::Element::FindDescendent(a1, v3);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(Descendent, (const struct DirectUI::PropertyInfo *)&off_180631DE0, 2, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    v7 = DirectUI::Element::FindDescendent(a1, Atom);
    v8 = (__int64)v7;
    if ( v7 )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v11, v7, 0LL);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v8 + 152LL))(
             v8,
             0LL,
             3LL,
             v11,
             3);
      if ( v9 )
        v8 = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
      return 0;
    }
  }
  return v2;
}
