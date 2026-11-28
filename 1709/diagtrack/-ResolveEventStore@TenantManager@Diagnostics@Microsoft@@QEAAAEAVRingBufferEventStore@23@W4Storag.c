/*
 * XREFs of ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVRingBufferEventStore@23@W4StorageBufferType@@@Z @ 0x18013F8E4
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180096630 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::RingBufferEventStore *__fastcall Microsoft::Diagnostics::TenantManager::ResolveEventStore(
        Microsoft::Diagnostics::TenantManager *a1,
        unsigned __int8 a2)
{
  unsigned __int16 *v3; // rdx
  Microsoft::Diagnostics::Tenant *v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::Diagnostics::Tenant *v12; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 || a2 == 1 )
    return xmmword_18026EAC8;
  if ( (unsigned int)a2 - 2 >= 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)a2);
    __debugbreak();
  }
  v12 = 0LL;
  v3 = L"P-WDATP";
  if ( a2 != 2 )
    v3 = L"P-ARIA";
  Microsoft::Diagnostics::TenantManager::GetTenant(a1, v3, &v12);
  v4 = v12;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::Tenant *)((char *)v12 + 8));
  if ( !Microsoft::Diagnostics::Tenant::IsEnabled(v4) )
  {
    v5 = *((_QWORD *)v4 + 12);
    if ( v5 )
    {
      if ( v5 + 60000 >= GetTickCount64() )
      {
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x6A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
          (const char *)0x9D);
        __debugbreak();
      }
    }
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x66,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x65E);
    __debugbreak();
  }
  v6 = *((_QWORD *)v4 + 13);
  if ( v10 )
  {
    v7 = _Mtx_unlock(v9);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return (Microsoft::Diagnostics::RingBufferEventStore *)v6;
}
