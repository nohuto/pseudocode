/*
 * XREFs of CDesktopUndoManager_CreateInstance @ 0x1800129C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x180012EF0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x180012FBC (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDesktopUndoManager_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CUndoManager *v6; // rax
  CUndoManager *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUndoManager *)DirectUI::HAllocAndZero((DirectUI *)0xC8, (unsigned __int64)a2);
  if ( v6 )
    v7 = CUndoManager::CUndoManager(v6, 0LL);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &`CUndoManager::QueryInterface'::`2'::qit, a2, a3);
    CUndoManager::Release(v7);
  }
  return v5;
}
