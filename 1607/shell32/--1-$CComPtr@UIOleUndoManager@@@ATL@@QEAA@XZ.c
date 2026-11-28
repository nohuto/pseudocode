/*
 * XREFs of ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180072258
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18007212C (-CanDo@@YAHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180322920 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x1800722A0 (-Release@CUndoManager@@UEAAKXZ.c)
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
