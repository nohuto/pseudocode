/*
 * XREFs of ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x1800070CC
 * Callers:
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180006F90 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180006FF0 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800070AC (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetLastDoDescription(CCommonParentUndoUnit *this, unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  struct IOleUndoUnit *v4; // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = CCommonParentUndoUnit::_PeekStack(this);
  if ( v4 )
    return ((unsigned int (__fastcall *)(struct IOleUndoUnit *, unsigned __int16 **))v4->lpVtbl->GetDescription)(v4, a2);
  return v3;
}
