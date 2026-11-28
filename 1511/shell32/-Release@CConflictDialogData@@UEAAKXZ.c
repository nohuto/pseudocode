/*
 * XREFs of ?Release@CConflictDialogData@@UEAAKXZ @ 0x180474280
 * Callers:
 *     ?Release@CConflictDialogData@@W7EAAKXZ @ 0x1801815C0 (-Release@CConflictDialogData@@W7EAAKXZ.c)
 *     ?Release@CConflictDialogData@@WBA@EAAKXZ @ 0x1801815D0 (-Release@CConflictDialogData@@WBA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConflictDialogData::Release(CConflictDialogData *this)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**((void (__fastcall ***)(char *, __int64))this + 3))((char *)this + 24, 1LL);
  return v1;
}
