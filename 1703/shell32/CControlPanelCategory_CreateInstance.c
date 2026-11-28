/*
 * XREFs of CControlPanelCategory_CreateInstance @ 0x1800538D0
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067CA0 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCControlPanelCategoryFolder@@AEAAPEAXI@Z @ 0x180197BE4 (--_GCControlPanelCategoryFolder@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CControlPanelCategory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 6) = 0LL;
    *(_QWORD *)v7 = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
    *((_QWORD *)v7 + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
    *((_QWORD *)v7 + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
    *((_QWORD *)v7 + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
    *((_QWORD *)v7 + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
    *((_DWORD *)v7 + 10) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = QISearch((void *)v8, &stru_1804E2210, a2, a3);
    if ( _InterlockedExchangeAdd(v8 + 10, 0xFFFFFFFF) == 1 )
      CControlPanelCategoryFolder::`scalar deleting destructor'((CControlPanelCategoryFolder *)v8, 1u);
  }
  return v5;
}
