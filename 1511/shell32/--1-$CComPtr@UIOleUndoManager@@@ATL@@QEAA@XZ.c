/*
 * XREFs of ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180006D9C
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x180006B44 (-CanDo@@YAHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803A2790 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180006DE0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(CUndoManager **a1)
{
  unsigned int (__fastcall *v1)(CUndoManager *__hidden); // rdi
  unsigned int result; // eax

  if ( *a1 )
  {
    v1 = *(unsigned int (__fastcall **)(CUndoManager *__hidden))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CUndoManager::Release )
      return CUndoManager::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
