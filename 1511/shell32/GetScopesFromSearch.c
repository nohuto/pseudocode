/*
 * XREFs of GetScopesFromSearch @ 0x18050059C
 * Callers:
 *     GetScopeFromSearch @ 0x180500458 (GetScopeFromSearch.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetScopeFromUnknown @ 0x1805004F8 (GetScopeFromUnknown.c)
 */

__int64 __fastcall GetScopesFromSearch(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  void *v4; // rdx
  int ScopeFromUnknown; // esi
  unsigned int v6; // r14d
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  BOOL v10[2]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+40h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  v2 = *a1;
  *(_QWORD *)v10 = 0LL;
  ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, BOOL *))(v2 + 24))(
                       a1,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       v10);
  if ( ScopeFromUnknown >= 0 )
  {
    v9 = 0LL;
    ScopeFromUnknown = GetScopeFromUnknown(*(CDefView **)v10, v4, &v9);
    if ( ScopeFromUnknown >= 0 )
    {
      v13 = 0LL;
      ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 64LL))(
                           v9,
                           0LL,
                           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                           &v13);
      if ( ScopeFromUnknown >= 0 )
      {
        ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 24LL))(v13, &v11);
        if ( ScopeFromUnknown >= 0 )
        {
          ppv = 0LL;
          v6 = 0;
          ScopeFromUnknown = CoCreateInstance(
                               &CLSID_ShellItemArrayAsCollection,
                               0LL,
                               1u,
                               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               &ppv);
          if ( ScopeFromUnknown >= 0 )
          {
            do
            {
              if ( v6 >= v11 )
                break;
              v8 = 0LL;
              ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 32LL))(
                                   v13,
                                   v6,
                                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                   &v8);
              if ( ScopeFromUnknown >= 0 )
              {
                v14 = 0LL;
                ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 120LL))(
                                     v8,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v14);
                if ( ScopeFromUnknown >= 0 )
                  ScopeFromUnknown = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v14);
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
              }
              if ( v8 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
              ++v6;
            }
            while ( ScopeFromUnknown >= 0 );
            if ( ScopeFromUnknown >= 0 )
              ScopeFromUnknown = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))ppv)(
                                   ppv,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   a2);
          }
          ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppv);
        }
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v13);
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v10);
  return (unsigned int)ScopeFromUnknown;
}
