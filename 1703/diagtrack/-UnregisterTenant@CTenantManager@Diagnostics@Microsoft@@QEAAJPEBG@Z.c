/*
 * XREFs of ?UnregisterTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x180160E8C
 * Callers:
 *     _lambda_23b565b72892e442a57a644bef1d0fc5_::operator() @ 0x18007D37C (_lambda_23b565b72892e442a57a644bef1d0fc5_--operator().c)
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
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CTenantManager::UnregisterTenant(
        Microsoft::Diagnostics::CTenantManager *this,
        unsigned __int16 *a2)
{
  bool v4; // bl
  int Tenant; // ebx
  __int64 v6; // rdx
  Microsoft::Diagnostics::CTenant *v7; // rbx
  int v8; // eax
  _Mtx_t v10; // [rsp+20h] [rbp-60h] BYREF
  char v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h]
  const void *v13[4]; // [rsp+38h] [rbp-48h] BYREF
  const void *Src[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v12 = -2LL;
  v10 = 0LL;
  std::wstring::wstring(Src, L"P-ARIA");
  std::wstring::wstring(v13, a2);
  v4 = Microsoft::Diagnostics::Utils::String::IStartsWith(v13, Src);
  std::wstring::_Tidy_deallocate_only((__int64)v13);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  if ( v4 )
  {
    Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(this, L"P-ARIA", &v10);
    if ( Tenant < 0 )
    {
      v6 = 235LL;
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
    Tenant = Microsoft::Diagnostics::CTenantManager::GetTenant(this, a2, &v10);
    if ( Tenant < 0 )
    {
      v6 = 239LL;
      goto LABEL_4;
    }
  }
  v7 = v10;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, (_Mtx_t)((char *)v10 + 8));
  if ( Microsoft::Diagnostics::CTenant::IsEnabled(v7) )
  {
    (*(void (__fastcall **)(Microsoft::Diagnostics::CTenant *))(*(_QWORD *)v7 + 16LL))(v7);
    Tenant = 0;
  }
  else
  {
    Tenant = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xF9,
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
