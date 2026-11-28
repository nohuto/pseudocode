/*
 * XREFs of ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x180012B10
 * Callers:
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180012A50 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180012A80 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180012AF4 (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
