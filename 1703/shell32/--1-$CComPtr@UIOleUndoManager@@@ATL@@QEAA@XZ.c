/*
 * XREFs of ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180012EB8
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x180012C94 (-CanDo@@YAHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180277FA0 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180012EF0 (-Release@CUndoManager@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(CUndoManager **a1)
{
  CUndoManager *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CUndoManager::Release )
      CUndoManager::Release(v1);
    else
      v2();
  }
}
