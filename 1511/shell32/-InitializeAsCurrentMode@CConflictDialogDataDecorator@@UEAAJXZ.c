/*
 * XREFs of ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ @ 0x180473690
 * Callers:
 *     <none>
 * Callees:
 *     ?GetConflictItemStateCount@CConflictDialogDataDecorator@@UEAAJPEAK000@Z @ 0x180472D80 (-GetConflictItemStateCount@CConflictDialogDataDecorator@@UEAAJPEAK000@Z.c)
 *     ?UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_CHECKBOX_STATE@@0@Z @ 0x180476320 (-UpdateComplementaryConflictState@CConflictDialogDataDecorator@@UEAAJW4CONFLICT_CHECKBOX_STATE@@.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::InitializeAsCurrentMode(CConflictDialogDataDecorator *this)
{
  __int64 result; // rax

  result = CConflictDialogDataDecorator::GetConflictItemStateCount(
             this,
             (unsigned int *)this + 16,
             (unsigned int *)this + 17,
             (unsigned int *)this + 18,
             (unsigned int *)this + 19);
  if ( (int)result >= 0 && *(_DWORD *)(*((_QWORD *)this + 4) + 4LL) == 1 )
    return CConflictDialogDataDecorator::UpdateComplementaryConflictState(this, 1LL, 1LL);
  return result;
}
