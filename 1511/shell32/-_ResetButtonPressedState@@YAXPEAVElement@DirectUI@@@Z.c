/*
 * XREFs of ?_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z @ 0x18040B3E8
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x18040B278 (-_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall _ResetButtonPressedState(struct DirectUI::Element *a1)
{
  __int64 v2; // rsi
  __int64 ClassInfoPtr; // rbx

  v2 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, ClassInfoPtr) )
    DirectUI::Button::SetPressed(a1, 0);
}
