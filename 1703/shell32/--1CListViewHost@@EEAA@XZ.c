/*
 * XREFs of ??1CListViewHost@@EEAA@XZ @ 0x1803AC794
 * Callers:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803ACF40 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800C5D90 (-Release@CSelectionManager@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1803AC998 (--1IconLayoutEngine@@QEAA@XZ.c)
 */

void __fastcall CListViewHost::~CListViewHost(CListViewHost *this)
{
  unsigned int v2; // edx
  CSelectionManager *v3; // rcx
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *((_QWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_QWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IViewProperties'};
  *((_QWORD *)this + 18) = &CListViewHost::`vftable'{for `IListViewHost'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 126);
  v3 = (CSelectionManager *)*((_QWORD *)this + 107);
  *((_QWORD *)this + 107) = 0LL;
  if ( v3 )
    CSelectionManager::Release(v3, v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 100);
  SafeRelease<IShellFolder3>((__int64 *)this + 101);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 102);
  SafeRelease<IShellFolder3>((__int64 *)this + 129);
  CoTaskMemFree(*((LPVOID *)this + 130));
  v4 = *((_QWORD *)this + 109);
  *((_QWORD *)this + 109) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 105));
  IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)this + 224));
  LocalFree(*((HLOCAL *)this + 27));
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 25);
  v5 = (struct _DPA *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 26) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 26);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 26) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 26) = 0LL;
  }
  if ( *((_QWORD *)this + 25) )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 25);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
