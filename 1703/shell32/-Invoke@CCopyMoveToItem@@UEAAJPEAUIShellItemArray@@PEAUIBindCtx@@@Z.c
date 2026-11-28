/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180432D20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18000DD20 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18004E7C4 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1768 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C0C14 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180433A34 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180433F8C (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  bool v3; // zf
  struct IUnknown *v7; // rcx
  int v8; // edx
  int v10; // edi
  struct IUnknown *v11; // rcx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  void *v13; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IDataObject *v17; // [rsp+40h] [rbp-20h] BYREF
  struct IUnknown *v18; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_BYTE *)this + 24) == 0;
  v7 = (struct IUnknown *)*((_QWORD *)this - 1);
  v8 = 40977;
  if ( v3 )
    v8 = 40978;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v7, v8, (__int64)a3, a2);
  v10 = -2147024809;
  if ( a2 )
  {
    v11 = (struct IUnknown *)*((_QWORD *)this - 1);
    hWnd = 0LL;
    v18 = 0LL;
    if ( (int)IUnknown_QueryCurrentView(v11, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v18) >= 0 )
      IUnknown_GetParentWindow(v18, &hWnd);
    pv = 0LL;
    v10 = CCopyMoveToItem::_EnsureDestination(
            (CCopyMoveToItem *)((char *)this - 16),
            hWnd,
            (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v10 >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v17 = 0LL;
      v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))lpVtbl->BindToHandler)(
              a2,
              a3,
              &BHID_DataObject,
              &GUID_0000010e_0000_0000_c000_000000000046,
              &v17);
      if ( v10 >= 0 )
        v10 = _PerformCopyMove((LPCITEMIDLIST)pv, hWnd, *((_BYTE *)this + 24), v17, *((struct IUnknown **)this - 1));
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
    }
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&v18);
  }
  return (unsigned int)v10;
}
