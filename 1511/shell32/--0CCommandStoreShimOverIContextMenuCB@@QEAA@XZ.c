/*
 * XREFs of ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x180308D48
 * Callers:
 *     CCommandStoreShimOverIContextMenuCB_CreateInstance @ 0x18030B160 (CCommandStoreShimOverIContextMenuCB_CreateInstance.c)
 * Callees:
 *     ??0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z @ 0x180308C78 (--0CCommandStoreShimBase@@QEAA@AEBU_GUID@@@Z.c)
 */

CCommandStoreShimOverIContextMenuCB *__fastcall CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(
        CCommandStoreShimOverIContextMenuCB *this)
{
  CCommandStoreShimOverIContextMenuCB *v1; // rcx

  CCommandStoreShimBase::CCommandStoreShimBase(this, &CLSID_CommandStoreShimOverIContextMenuCB);
  *((_QWORD *)v1 + 2) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IExplorerCommandState'};
  *(_QWORD *)v1 = &CCommandStoreShimBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 3) = &CCommandStoreShimOverIContextMenuCB::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)v1 + 4) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)v1 + 5) = &CCommandStoreShimBase::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)v1 + 6) = &CCommandStoreShimOverCommandFolder::`vftable'{for `IInitializeCommand'};
  return v1;
}
