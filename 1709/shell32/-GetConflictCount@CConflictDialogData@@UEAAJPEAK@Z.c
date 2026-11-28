/*
 * XREFs of ?GetConflictCount@CConflictDialogData@@UEAAJPEAK@Z @ 0x1803E61C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogData::GetConflictCount(CConflictDialogData *this, unsigned int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = *((_BYTE *)this + 44) == 0 ? 0x8000000E : 0;
  if ( *((_BYTE *)this + 44) )
    *a2 = *((_DWORD *)this + 16);
  return result;
}
