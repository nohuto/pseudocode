/*
 * XREFs of ??1CListViewHost@@EEAA@XZ @ 0x1803B0384
 * Callers:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1803B0DA0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x180082510 (-Release@CSelectionManager@@UEAAKXZ.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1803B05C0 (--1IconLayoutEngine@@QEAA@XZ.c)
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
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 125);
  v3 = (CSelectionManager *)*((_QWORD *)this + 106);
  *((_QWORD *)this + 106) = 0LL;
  if ( v3 )
    CSelectionManager::Release(v3, v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 99);
  SafeRelease<IShellFolder3>((__int64 *)this + 100);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 101);
  SafeRelease<IShellFolder3>((__int64 *)this + 128);
  CoTaskMemFree(*((LPVOID *)this + 129));
  v4 = *((_QWORD *)this + 108);
  *((_QWORD *)this + 108) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  CoTaskMemFree(*((LPVOID *)this + 104));
  IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)this + 216));
  LocalFree(*((HLOCAL *)this + 26));
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 24);
  v5 = (struct _DPA *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 25) = 0LL;
  }
  v6 = (struct _DPA *)*((_QWORD *)this + 25);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 25) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 25) = 0LL;
  }
  if ( *((_QWORD *)this + 24) )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 24);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
