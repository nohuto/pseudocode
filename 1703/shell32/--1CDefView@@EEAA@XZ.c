/*
 * XREFs of ??1CDefView@@EEAA@XZ @ 0x18003F068
 * Callers:
 *     ??_ECDefView@@EEAAPEAXI@Z @ 0x18003F5D0 (--_ECDefView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180023C2C (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18003B4EC (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x180041C20 (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180045930 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     ??1CWordWheel@@MEAA@XZ @ 0x1800BC224 (--1CWordWheel@@MEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800C14BC (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x1800C14E8 (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800C1538 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803B9948 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

void __fastcall CDefView::~CDefView(CDefView *this)
{
  CWordWheel *v2; // r14
  CDVDropTarget *v3; // rbx
  CBaseShellFolderViewCB *v4; // rcx
  __int64 (__fastcall *v5)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64); // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  void *v9; // rcx
  struct _DSA *v10; // rcx
  __int64 v11; // rcx
  HMENU v12; // rcx
  struct _DSA *v13; // rcx
  __int64 v14; // rcx

  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  v2 = (CDefView *)((char *)this + 192);
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_QWORD *)this + 17) = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 25) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 29) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 30) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_DWORD *)this + 164) = 0;
  v3 = (CDefView *)((char *)this + 456);
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 456));
  CDVDropTarget::ReleaseDataObject(v3);
  CDVDropTarget::ReleaseCurrentDropTarget(v3);
  v4 = (CBaseShellFolderViewCB *)*((_QWORD *)this + 105);
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CBaseShellFolderViewCB *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0xCu, 0LL, 0LL);
    else
      ((void (__fastcall *)(CBaseShellFolderViewCB *, __int64, _QWORD))v5)(v4, 12LL, 0LL);
  }
  CDefView::_DestroyView(this, 1);
  v6 = *((_QWORD *)this + 127);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 127);
  }
  CDefView::_CancelTryHarderInvoke(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 131);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
  v7 = *((_QWORD *)this + 121);
  *((_QWORD *)this + 121) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  SafeRelease<IShellItemArray>((__int64 *)this + 133);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 91);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 66);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 67);
  SafeRelease<IShellFolder3>((__int64 *)this + 68);
  v8 = *((_QWORD *)this + 74);
  *((_QWORD *)this + 74) = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 75);
  SafeRelease<IShellFolder3>((__int64 *)this + 71);
  SafeRelease<IShellItemArray>((__int64 *)this + 161);
  v9 = (void *)*((_QWORD *)this + 84);
  if ( v9 )
    DeleteObject(v9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 163);
  v10 = (struct _DSA *)*((_QWORD *)this + 107);
  if ( v10 )
  {
    g_pfn_DSA_DestroyCallback(v10, CDefView::s_DSAFreeDelaySelectCB, 0LL);
    *((_QWORD *)this + 107) = 0LL;
  }
  SafeRelease<IShellFolder3>((__int64 *)this + 151);
  v11 = *((_QWORD *)this + 120);
  *((_QWORD *)this + 120) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  SafeRelease<IDispatch>((CShellFolderView **)this + 122);
  SafeRelease<IShellItemArray>((__int64 *)this + 123);
  v12 = (HMENU)*((_QWORD *)this + 83);
  if ( v12 )
    DestroyMenu(v12);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 130, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 90));
  LocalFree(*((HLOCAL *)this + 134));
  LocalFree(*((HLOCAL *)this + 176));
  CoTaskMemFree(*((LPVOID *)this + 135));
  CoTaskMemFree(*((LPVOID *)this + 136));
  SafeRelease<IShellItemArray>((__int64 *)this + 138);
  if ( *((_BYTE *)this + 744) )
  {
    v13 = (struct _DSA *)*((_QWORD *)this + 94);
    if ( v13 )
    {
      g_pfn_DSA_DestroyCallback(v13, CCopyItemCachedData::s_DataDestroy, (void *)1);
      *((_QWORD *)this + 94) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)this + 19);
  }
  v14 = *((_QWORD *)this + 179);
  if ( v14 )
  {
    *((_QWORD *)this + 179) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 168);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 167);
  if ( *((_QWORD *)this + 166) )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy();
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 105);
  SafeRelease<IShellItemArray>((__int64 *)this + 106);
  CWordWheel::~CWordWheel(v2);
  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 18);
}
