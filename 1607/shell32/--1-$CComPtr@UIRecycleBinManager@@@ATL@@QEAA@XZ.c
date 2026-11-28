/*
 * XREFs of ??1?$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ @ 0x18005982C
 * Callers:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180059780 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180252290 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x18044B89C (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800AF260 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IRecycleBinManager>::~CComPtr<IRecycleBinManager>(CRecycleBinManager **a1)
{
  CRecycleBinManager *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CRecycleBinManager::Release )
      CRecycleBinManager::Release(v1);
    else
      v2();
  }
}
