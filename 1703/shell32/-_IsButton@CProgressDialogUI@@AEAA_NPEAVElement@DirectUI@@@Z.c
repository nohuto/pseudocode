/*
 * XREFs of ?_IsButton@CProgressDialogUI@@AEAA_NPEAVElement@DirectUI@@@Z @ 0x18035E6B0
 * Callers:
 *     ?OnKeyFocusMoved@CProgressDialogUI@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x18035B800 (-OnKeyFocusMoved@CProgressDialogUI@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::_IsButton(CProgressDialogUI *this, struct DirectUI::Element *a2)
{
  __int64 v2; // rdi
  __int64 ClassInfoPtr; // rax
  char v4; // bl
  __int64 v5; // rax
  char v6; // cl
  __int64 result; // rax

  v2 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, ClassInfoPtr);
  v5 = DirectUI::AccessibleButton::GetClassInfoPtr();
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL))(v2, v5);
  result = 0LL;
  if ( v4 || v6 )
    return 1LL;
  return result;
}
