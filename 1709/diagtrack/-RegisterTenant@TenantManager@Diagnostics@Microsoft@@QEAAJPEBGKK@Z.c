/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x18013F668
 * Callers:
 *     _lambda_790cd190808025c7091536120fda2d24_::operator() @ 0x18000BDF4 (_lambda_790cd190808025c7091536120fda2d24_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180066B78 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801422C0 (-AddSubtenant@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(
        Microsoft::Diagnostics::TenantManager *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  bool v8; // di
  bool v9; // bl
  int Tenant; // eax
  unsigned int v11; // ebx
  Microsoft::Diagnostics::Tenant *v13; // rbx
  char *v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // eax
  int v20; // eax
  Microsoft::Diagnostics::Tenant *v21; // [rsp+20h] [rbp-A8h] BYREF
  _Mtx_t v22; // [rsp+28h] [rbp-A0h] BYREF
  char v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+38h] [rbp-90h]
  _Mtx_t v25; // [rsp+40h] [rbp-88h] BYREF
  char v26; // [rsp+48h] [rbp-80h]
  _QWORD v27[4]; // [rsp+60h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v24 = -2LL;
  v21 = 0LL;
  v8 = 0;
  std::wstring::wstring((char *)v27, L"P-ARIA");
  std::wstring::wstring((char *)&v25, a2);
  v9 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v25, v27);
  std::wstring::_Tidy_deallocate((__int64)&v25);
  std::wstring::_Tidy_deallocate((__int64)v27);
  if ( v9 )
  {
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(this, L"P-ARIA", &v21);
    v11 = Tenant;
    if ( Tenant < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)Tenant);
      return v11;
    }
    v13 = v21;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v25,
      (Microsoft::Diagnostics::Tenant *)((char *)v21 + 8));
    v14 = std::wstring::wstring((char *)v27, a2);
    v8 = (unsigned __int8)Microsoft::Diagnostics::AriaTenant::AddSubtenant(v13, v14) != 0;
    if ( v26 )
    {
      v15 = _Mtx_unlock(v25);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
  }
  else
  {
    v16 = Microsoft::Diagnostics::TenantManager::GetTenant(this, a2, &v21);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)v16);
      return v17;
    }
    v13 = v21;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (Microsoft::Diagnostics::Tenant *)((char *)v13 + 8));
  if ( Microsoft::Diagnostics::Tenant::IsEnabled(v13) )
  {
    if ( !v8 )
    {
      v18 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xC4,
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
    (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *, _QWORD, _QWORD))(*(_QWORD *)v13 + 8LL))(v13, a3, a4);
  }
  if ( v23 )
  {
    v20 = _Mtx_unlock(v22);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  return 0LL;
}
