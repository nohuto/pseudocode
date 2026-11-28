/*
 * XREFs of ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x18008A364
 * Callers:
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetItemFromObject @ 0x1800D5950 (SHGetItemFromObject.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     SHBindWithFolder2Shim @ 0x1800D86A4 (SHBindWithFolder2Shim.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x1801158A4 (CItemStoreFilter_CreateInstanceEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::Init(CDefView *this, struct IShellFolder *a2)
{
  HRESULT Instance; // esi
  __int64 v5; // r14
  IUnknown **v6; // r12
  IUnknown **v7; // r15
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF

  Instance = BindCtx_CreateWithObjectParam(L"ProgressAggregatorProvider", *((struct IUnknown **)this + 69));
  if ( Instance >= 0 )
  {
    v5 = v9;
    v6 = (IUnknown **)((char *)this + 536);
    Instance = SHBindWithFolder2Shim(a2, 0LL, v9, (char *)this + 536);
    if ( Instance >= 0 )
    {
      ((void (__fastcall *)(struct IShellFolder *, GUID *, char *))a2->lpVtbl->QueryInterface)(
        a2,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 544);
      v7 = (IUnknown **)((char *)this + 728);
      Instance = SHGetItemFromObject(*v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 91);
      if ( Instance >= 0 )
      {
        Instance = SHGetIDListFromObject(*v7, (LPITEMIDLIST *)this + 90);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64 *))(*v7)->lpVtbl[1].AddRef)(*v7, &v9);
          if ( Instance == -2147221019 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                         *v7,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v9);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v9 + 24LL))(
                         v9,
                         0LL,
                         &BHID_SFObject,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         (char *)this + 528);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            if ( Instance >= 0 )
            {
              if ( *((_QWORD *)this + 26) )
              {
                v9 = 0LL;
                if ( (*(int (__fastcall **)(char *, GUID *, GUID *, __int64 *))(*((_QWORD *)this + 25) + 24LL))(
                       (char *)this + 200,
                       &IID_IFolderView,
                       &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                       &v9) >= 0 )
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                    v9,
                    *((_QWORD *)this + 26),
                    *((_QWORD *)this + 26));
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
              }
              Instance = CItemStoreFilter_CreateInstanceEx(
                           *((struct _ITEMIDLIST_ABSOLUTE **)this + 90),
                           0LL,
                           &GUID_7e1af054_83a6_47fc_ab27_a58ae8d9c705,
                           (void **)this + 120);
              if ( Instance >= 0 )
                Instance = CViewSettings_CreateInstance(
                             *v6,
                             *((_QWORD *)this + 105),
                             *((_QWORD *)this + 120),
                             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                             (char *)this + 1304);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)Instance;
}
