/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804B6370
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18006B004 (IUnknown_QueryCurrentView.c)
 *     IUnknown_GetParentWindow @ 0x1800A8E54 (IUnknown_GetParentWindow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B6C48 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804B7248 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180505E04 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  bool v3; // zf
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v10; // ebx
  IUnknown *v11; // rcx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  void *v13; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IDataObject *v17; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_BYTE *)this + 24) == 0;
  v7 = *((_QWORD *)this - 1);
  v8 = 40977LL;
  if ( v3 )
    v8 = 40978LL;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v7, v8, a3, a2);
  v10 = -2147024809;
  if ( a2 )
  {
    v11 = (IUnknown *)*((_QWORD *)this - 1);
    hWnd = 0LL;
    ppvOut = 0LL;
    if ( (int)IUnknown_QueryCurrentView(v11, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0 )
      IUnknown_GetParentWindow((IUnknown *)ppvOut, &hWnd);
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
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    }
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return (unsigned int)v10;
}
