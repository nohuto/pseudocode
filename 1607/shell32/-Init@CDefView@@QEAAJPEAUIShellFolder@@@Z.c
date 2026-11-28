/*
 * XREFs of ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800B9A78
 * Callers:
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetItemFromObject @ 0x18003E710 (SHGetItemFromObject.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18005B850 (BindCtx_CreateWithObjectParam_0.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x180074C38 (CItemStoreFilter_CreateInstanceEx.c)
 *     SHBindWithFolder2Shim @ 0x180089D70 (SHBindWithFolder2Shim.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::Init(CDefView *this, struct IShellFolder *a2)
{
  int Instance; // ebx
  LPBC v5; // r14
  IUnknown **v6; // r15
  IUnknown **v7; // rsi
  LPBC v9; // [rsp+30h] [rbp-38h] BYREF

  Instance = BindCtx_CreateWithObjectParam_0((__int64)this, *((_QWORD *)this + 69), &v9);
  if ( Instance >= 0 )
  {
    v5 = v9;
    v6 = (IUnknown **)((char *)this + 536);
    Instance = SHBindWithFolder2Shim(a2, 0LL, v9, (_QWORD *)this + 67);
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
          Instance = ((__int64 (__fastcall *)(IUnknown *, LPBC *))(*v7)->lpVtbl[1].AddRef)(*v7, &v9);
          if ( Instance == -2147221019 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, LPBC *))(*v7)->lpVtbl->QueryInterface)(
                         *v7,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v9);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(LPBC, _QWORD, const GUID *, GUID *, char *))v9->lpVtbl->RegisterObjectBound)(
                         v9,
                         0LL,
                         &BHID_SFObject,
                         &GUID_000214e6_0000_0000_c000_000000000046,
                         (char *)this + 528);
            ((void (__fastcall *)(LPBC))v9->lpVtbl->Release)(v9);
            if ( Instance >= 0 )
            {
              if ( *((_QWORD *)this + 26) )
              {
                v9 = 0LL;
                if ( (*(int (__fastcall **)(char *, GUID *, GUID *, LPBC *))(*((_QWORD *)this + 25) + 24LL))(
                       (char *)this + 200,
                       &IID_IFolderView,
                       &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
                       &v9) >= 0 )
                  ((void (__fastcall *)(LPBC, _QWORD, _QWORD))v9->lpVtbl->RevokeObjectBound)(
                    v9,
                    *((_QWORD *)this + 26),
                    *((_QWORD *)this + 26));
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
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
    ((void (__fastcall *)(LPBC))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Instance;
}
