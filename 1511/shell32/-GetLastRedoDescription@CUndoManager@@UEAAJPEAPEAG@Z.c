/*
 * XREFs of ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180006F90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x1800070CC (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CUndoManager::GetLastRedoDescription(CUndoManager *this, unsigned __int16 **a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 21), a2);
  else
    return CCommonParentUndoUnit::GetLastDoDescription((CUndoManager *)((char *)this + 88), a2);
}
