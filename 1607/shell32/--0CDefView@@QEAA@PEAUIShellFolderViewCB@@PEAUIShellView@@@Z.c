/*
 * XREFs of ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BA220
 * Callers:
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180045D84 (IDLData_InitializeClipboardFormats.c)
 *     ?QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109EA0 (-QueryInterface@CSharePointViewFVCB@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CDefView *__fastcall CDefView::CDefView(CDefView *this, struct IShellFolderViewCB *a2, struct IShellView *a3)
{
  void **v5; // rdi
  CSharePointViewFVCB *v6; // rcx
  __int64 (__fastcall *v7)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **); // rax
  _DWORD *v8; // rdx
  int v9; // ecx
  HDSA v10; // rax
  CDefView *result; // rax

  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 1;
  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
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
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  v5 = (void **)((char *)this + 848);
  *((_DWORD *)this + 113) = 1;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 105) = a2;
  *((_QWORD *)this + 106) = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    v6 = (CSharePointViewFVCB *)*((_QWORD *)this + 105);
    v7 = **(__int64 (__fastcall ***)(CSharePointViewFVCB *__hidden, const struct _GUID *, void **))v6;
    if ( v7 == CSharePointViewFVCB::QueryInterface )
      CSharePointViewFVCB::QueryInterface(v6, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, v5);
    else
      v7(v6, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, v5);
  }
  *((_QWORD *)this + 107) = 0LL;
  v8 = (_DWORD *)((char *)this + 816);
  *((_BYTE *)this + 1036) = 0;
  v9 = 0;
  *((_DWORD *)this + 281) = 0;
  *((_QWORD *)this + 166) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_QWORD *)this + 168) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 128) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 151) = 0LL;
  *((_QWORD *)this + 152) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 155) = 0LL;
  *((_QWORD *)this + 161) = 0LL;
  *((_QWORD *)this + 169) = 0LL;
  *((_QWORD *)this + 176) = 0LL;
  *((_QWORD *)this + 65) = a3;
  do
  {
    ++v9;
    *v8++ = -1879048193;
  }
  while ( (unsigned __int64)v9 < 2 );
  *((_DWORD *)this + 206) = -1879048193;
  *((_DWORD *)this + 207) = -1879048193;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 282) = -1;
  *((_DWORD *)this + 227) = 1;
  *((_DWORD *)this + 226) = 1;
  *((_DWORD *)this + 280) = 0;
  if ( !*((_BYTE *)this + 744) )
  {
    v10 = g_pfn_DSA_Create(16, 8);
    *((_QWORD *)this + 94) = v10;
    if ( v10 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)this + 19);
      *((_BYTE *)this + 744) = 1;
    }
  }
  result = this;
  *((_DWORD *)this + 328) = 0;
  *((_DWORD *)this + 312) = 0;
  *((_BYTE *)this + 432) = 0;
  *((_DWORD *)this + 344) = 0;
  *((_DWORD *)this + 357) = 0;
  *((_BYTE *)this + 1296) = 0;
  *((_WORD *)this + 712) = 0;
  *((GUID *)this + 26) = FOLDERTYPEID_Invalid;
  return result;
}
