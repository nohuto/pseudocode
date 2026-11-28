/*
 * XREFs of ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x1802B89B0
 * Callers:
 *     CCommandStoreShimOverIContextMenuCB_CreateInstance @ 0x1802BA5D0 (CCommandStoreShimOverIContextMenuCB_CreateInstance.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x180018EB4 (--0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__fastcall CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(
        CCommandStoreShimOverIContextMenuCB *this)
{
  CCommandStoreShimOverIContextMenuCB *v1; // rcx

  CCommandStoreShimBase::CCommandStoreShimBase(this, &CLSID_CommandStoreShimOverIContextMenuCB);
  *((_QWORD *)v1 + 2) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v1 = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 3) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)v1 + 4) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)v1 + 5) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)v1 + 6) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  return v1;
}
