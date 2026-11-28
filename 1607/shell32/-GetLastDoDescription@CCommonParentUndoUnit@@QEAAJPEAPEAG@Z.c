/*
 * XREFs of ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x1800724EC
 * Callers:
 *     ?GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180072400 (-GetLastUndoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 *     ?GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z @ 0x180072430 (-GetLastRedoDescription@CUndoManager@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800724BC (-_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x18018B8A0 (-GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetLastDoDescription(CCommonParentUndoUnit *this, unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  struct IOleUndoUnit *v4; // rax
  CCommonParentUndoUnit *v5; // rcx
  HRESULT (__stdcall *GetDescription)(IOleUndoUnit *, BSTR *); // rax

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = CCommonParentUndoUnit::_PeekStack(this);
  v5 = (CCommonParentUndoUnit *)v4;
  if ( v4 )
  {
    GetDescription = v4->lpVtbl->GetDescription;
    if ( (char *)GetDescription == (char *)CCommonParentUndoUnit::GetDescription )
      return (unsigned int)CCommonParentUndoUnit::GetDescription(v5, a2);
    else
      return ((unsigned int (__fastcall *)(CCommonParentUndoUnit *, unsigned __int16 **))GetDescription)(v5, a2);
  }
  return v3;
}
