/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x18013FA7C
 * Callers:
 *     _lambda_059af6505962955f932cb8820f53a61a_::operator() @ 0x18000BA70 (_lambda_059af6505962955f932cb8820f53a61a_--operator().c)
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
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(
        Microsoft::Diagnostics::TenantManager *this,
        unsigned __int16 *a2)
{
  bool v4; // bl
  int Tenant; // ebx
  __int64 v6; // rdx
  Microsoft::Diagnostics::Tenant *v7; // rbx
  int v8; // eax
  _Mtx_t v10; // [rsp+20h] [rbp-60h] BYREF
  char v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h]
  _QWORD v13[4]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = -2LL;
  v10 = 0LL;
  std::wstring::wstring((char *)v14, L"P-ARIA");
  std::wstring::wstring((char *)v13, a2);
  v4 = Microsoft::Diagnostics::Utils::String::IStartsWith(v13, v14);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( v4 )
  {
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(this, L"P-ARIA", &v10);
    if ( Tenant < 0 )
    {
      v6 = 221LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)Tenant);
      return (unsigned int)Tenant;
    }
  }
  else
  {
    Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(this, a2, &v10);
    if ( Tenant < 0 )
    {
      v6 = 225LL;
      goto LABEL_4;
    }
  }
  v7 = v10;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, (_Mtx_t)((char *)v10 + 8));
  if ( Microsoft::Diagnostics::Tenant::IsEnabled(v7) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v7 + 16LL))(v7);
    Tenant = 0;
  }
  else
  {
    Tenant = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xEB,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
               (const char *)0x490);
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return (unsigned int)Tenant;
}
