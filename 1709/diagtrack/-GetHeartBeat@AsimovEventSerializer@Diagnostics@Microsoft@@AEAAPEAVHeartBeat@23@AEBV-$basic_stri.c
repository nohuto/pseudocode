/*
 * XREFs of ?GetHeartBeat@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAPEAVHeartBeat@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B3D8
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18013F3D8 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::HeartBeat *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::GetHeartBeat(
        __int64 a1,
        const unsigned __int16 *a2)
{
  struct Microsoft::Diagnostics::Tenant *v2; // rbx
  __int64 v3; // rbx
  int v4; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  struct Microsoft::Diagnostics::Tenant *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const unsigned __int16 **)a2;
  Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_18026EB58, a2, &v8);
  v2 = v8;
  if ( !v8 )
    return xmmword_18026EB08;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct Microsoft::Diagnostics::Tenant *)((char *)v8 + 8));
  v3 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v2 + 32LL))(v2);
  if ( v7 )
  {
    v4 = _Mtx_unlock(v6);
    if ( v4 )
      std::_Throw_C_error(v4);
  }
  return (Microsoft::Diagnostics::HeartBeat *)v3;
}
