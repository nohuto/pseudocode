/*
 * XREFs of ?_ResetButtonPressedState@@YAXPEAVElement@DirectUI@@@Z @ 0x1804270C4
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x180426F88 (-_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _ResetButtonPressedState(struct DirectUI::Element *a1)
{
  __int64 v2; // rbx
  __int64 ClassInfoPtr; // rax

  v2 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, ClassInfoPtr) )
    DirectUI::Button::SetPressed(a1, 0);
}
