/*
 * XREFs of ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ @ 0x180006EA0
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x180006B44 (-CanDo@@YAHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall CUndoManager::IsUndoRedoInProgress(CUndoManager *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 21);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 21));
  else
    return *((_BYTE *)this + 192) == 0;
}
