/*
 * XREFs of ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1805354FC
 * Callers:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x1805355B0 (--_GCFolderItemsMultiLevel@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805388A0 (-Release@CFolder@@UEAAKXZ.c)
 */

void __fastcall CFolderItemsMultiLevel::~CFolderItemsMultiLevel(CFolderItemsMultiLevel *this)
{
  struct _DPA *v2; // rcx
  CFolder *v3; // rcx

  *(_QWORD *)this = &CFolderItemsMultiLevel::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItemsMultiLevel::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItemsMultiLevel::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItemsMultiLevel::`vftable'{for `IInsertItem'};
  *((_QWORD *)this + 5) = &CFolderItemsMultiLevel::`vftable'{for `CImpIDispatch'};
  v2 = (struct _DPA *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 12) = 0LL;
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 30) = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  v3 = (CFolder *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CFolder::Release(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 3);
}
