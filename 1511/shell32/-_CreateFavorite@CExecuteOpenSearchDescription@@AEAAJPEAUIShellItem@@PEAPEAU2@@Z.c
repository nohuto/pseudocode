/*
 * XREFs of ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1804D4B10
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D4810 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ReparseRelativeIDList @ 0x18001B2C0 (ReparseRelativeIDList.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHBindToObjectByName @ 0x1802464F8 (SHBindToObjectByName.c)
 *     SHCreateLinksEx @ 0x1802822B0 (SHCreateLinksEx.c)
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
  ITEMIDLIST *v13; // [rsp+40h] [rbp-19h]
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-9h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp+7h] BYREF
  void *ppv; // [rsp+68h] [rbp+Fh] BYREF
  unsigned int v19[2]; // [rsp+70h] [rbp+17h] BYREF
  __int64 v20; // [rsp+78h] [rbp+1Fh] BYREF

  ppszPath = 0LL;
  ParentAndChildIDListFromItem = SHGetKnownFolderPath(&FOLDERID_Links, 0x8000u, 0LL, &ppszPath);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    *(_QWORD *)v19 = 0LL;
    ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, unsigned int *))lpVtbl->BindToHandler)(
                                     a2,
                                     0LL,
                                     &BHID_DataObject,
                                     &GUID_0000010e_0000_0000_c000_000000000046,
                                     v19);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = SHCreateLinksEx(
                                       *((HWND *)this + 14),
                                       *((_QWORD *)this + 1),
                                       (char *)ppszPath,
                                       *(__int64 *)v19,
                                       0,
                                       (__int64)&pidl,
                                       1);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ppv = 0LL;
        ParentAndChildIDListFromItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          v20 = 0LL;
          ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                                           (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                           &v20,
                                           &pv);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            psfParent = 0LL;
            ParentAndChildIDListFromItem = SHBindToObjectByName(v9, v8, (void **)&psfParent);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              ParentAndChildIDListFromItem = ReparseRelativeIDList(v20, (__int64)pv, v10);
              if ( ParentAndChildIDListFromItem >= 0 )
              {
                ParentAndChildIDListFromItem = SHCreateItemWithParent(
                                                 0LL,
                                                 psfParent,
                                                 v13,
                                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                                 (void **)a3);
                CoTaskMemFree(v13);
              }
            }
            CoTaskMemFree(pv);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&psfParent);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
        }
        CoTaskMemFree((LPVOID)pidl);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v19);
  }
  v11 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)ParentAndChildIDListFromItem;
}
