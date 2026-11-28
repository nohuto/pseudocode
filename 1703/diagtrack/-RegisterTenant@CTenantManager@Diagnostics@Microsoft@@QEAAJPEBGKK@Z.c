/*
 * XREFs of ?RegisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x180160BA0
 * Callers:
 *     _lambda_657fc0e2d30ff5d457d82eb55a90474a_::operator() @ 0x18007D50C (_lambda_657fc0e2d30ff5d457d82eb55a90474a_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z @ 0x18005DAF0 (-GetTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVCTenant@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?AddSubtenant@CAriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180161B94 (-AddSubtenant@CAriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTenantManager::RegisterTenant(
        Microsoft::Diagnostics::CTenantManager *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  bool v8; // di
  bool v9; // bl
  int Tenant; // eax
  unsigned int v11; // ebx
  Microsoft::Diagnostics::CTenant *v13; // rbx
  const void **v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // eax
  Microsoft::Diagnostics::CTenant *v21; // [rsp+20h] [rbp-A8h] BYREF
  _Mtx_t v22; // [rsp+28h] [rbp-A0h] BYREF
  char v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+38h] [rbp-90h]
  _Mtx_t v25; // [rsp+40h] [rbp-88h] BYREF
  char v26; // [rsp+48h] [rbp-80h]
  const void *Src[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v24 = -2LL;
  v21 = 0LL;
  v8 = 0;
  std::wstring::wstring(Src, L"P-ARIA");
  std::wstring::wstring((const void **)&v25, a2);
  v9 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v25, Src);
  std::wstring::_Tidy_deallocate_only((__int64)&v25);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v9 )
  {
    Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(this, L"P-ARIA", &v21);
    v11 = Tenant;
    if ( Tenant < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)Tenant);
      return v11;
    }
    v13 = v21;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (Microsoft::Diagnostics::CTenant *)((char *)v21 + 8));
    v14 = std::wstring::wstring(Src, a2);
    v8 = (unsigned __int8)Microsoft::Diagnostics::CAriaTenant::AddSubtenant(v13, v14) != 0;
    if ( v26 )
    {
      v15 = _Mtx_unlock(v25);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
  }
  else
  {
    v16 = Microsoft::Diagnostics::CTenantManager::GetTenant(this, a2, &v21);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
    v13 = v21;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (Microsoft::Diagnostics::CTenant *)((char *)v13 + 8));
  if ( Microsoft::Diagnostics::CTenant::IsEnabled(v13) )
  {
    if ( !v8 )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xD2,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
              (const char *)0x4DA);
      if ( v23 )
      {
        v19 = _Mtx_unlock(v22);
        if ( v19 )
          std::_Throw_C_error(v19);
      }
      return v18;
    }
  }
  else
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTenant *, _QWORD, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, a3, a4);
  }
  if ( v23 )
  {
    v20 = _Mtx_unlock(v22);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  return 0LL;
}
