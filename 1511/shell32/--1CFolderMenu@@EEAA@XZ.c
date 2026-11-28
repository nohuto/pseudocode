/*
 * XREFs of ??1CFolderMenu@@EEAA@XZ @ 0x180374058
 * Callers:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x1803741D0 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800B91DC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CFolderMenu::~CFolderMenu(CFolderMenu *this)
{
  struct _DPA *v2; // rcx
  struct _IMAGELIST *v3; // rcx
  void *v4; // rcx
  __int64 v5; // r14
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, CFolderMenu::s_FreeMenuItemData, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  SafeRelease<IDataObject>((CIDLDataObj **)this + 9);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  v3 = (struct _IMAGELIST *)*((_QWORD *)this + 15);
  if ( v3 )
    ImageList_Destroy(v3);
  v4 = (void *)*((_QWORD *)this + 16);
  if ( v4 )
    DeleteObject(v4);
  v5 = *((_QWORD *)this + 17);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD, GUID *, CFolderMenu *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      *((_QWORD *)this + 17),
      &CLSID_EnumExplorerCommandOnMenu,
      this,
      0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 18);
  if ( *((_QWORD *)this + 19) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v6 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v6 )
      {
        g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 19) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 19) = 0LL;
      }
    }
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
