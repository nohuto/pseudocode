/*
 * XREFs of ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18045BBA4
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18045B760 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18002EB80 (GetParentAndChildIDListFromItem.c)
 *     SHCreateItemWithParent @ 0x1800324D0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x18003EB50 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     SHBindToObjectByName @ 0x1801EC610 (SHBindToObjectByName.c)
 *     SHCreateLinksEx @ 0x1801FC560 (SHCreateLinksEx.c)
 */

__int64 __fastcall CExecuteOpenSearchDescription::_CreateFavorite(
        CExecuteOpenSearchDescription *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  PWSTR v11; // rcx
  LPCITEMIDLIST v13; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-9h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, IUnknown **); // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v20[2]; // [rsp+78h] [rbp+1Fh] BYREF

  ppszPath = 0LL;
  ParentAndChildIDListFromItem = SHGetKnownFolderPath(&FOLDERID_Links, 0x8000u, 0LL, &ppszPath);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    *(_QWORD *)v20 = 0LL;
    ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned int *))lpVtbl->BindToHandler)(
                                     a2,
                                     0LL,
                                     &BHID_DataObject,
                                     &GUID_0000010e_0000_0000_c000_000000000046,
                                     v20);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = SHCreateLinksEx(
                                       *((HWND *)this + 14),
                                       *((_QWORD *)this + 1),
                                       (char *)ppszPath,
                                       *(struct IDataObject **)v20,
                                       0,
                                       (__int64)&pidl,
                                       1);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ppv = 0LL;
        ParentAndChildIDListFromItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          v18 = 0LL;
          ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                           (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                           &v18,
                                           &pv);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            psfParent = 0LL;
            ParentAndChildIDListFromItem = SHBindToObjectByName(v9, v8, (void **)&psfParent);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              ParentAndChildIDListFromItem = ReparseRelativeIDListInternal(
                                               v18,
                                               (unsigned __int16 *)pv,
                                               v10,
                                               psfParent,
                                               1,
                                               0LL,
                                               (LPVOID *)&v13);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                                 0LL,
                                                 psfParent,
                                                 v13,
                                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                 (void **)a3);
                CoTaskMemFree((LPVOID)v13);
              }
            }
            CoTaskMemFree(pv);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&psfParent);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v18);
        }
        CoTaskMemFree((LPVOID)pidl);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v20);
  }
  v11 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)ParentAndChildIDListFromItem;
}
