/*
 * XREFs of ?GetConflictCount@CConflictDialogDataDecorator@@UEAAJPEAK@Z @ 0x1800D4D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogDataDecorator::GetConflictCount(CConflictDialogDataDecorator *this, unsigned int *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_DWORD *)(*((_QWORD *)this + 5) + 32LL);
  return result;
}
