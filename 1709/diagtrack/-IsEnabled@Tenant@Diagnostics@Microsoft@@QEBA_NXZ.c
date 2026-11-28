/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4
 * Callers:
 *     _lambda_5a27089b2eba25882a6710c7923dd666_::operator() @ 0x18000BC00 (_lambda_5a27089b2eba25882a6710c7923dd666_--operator().c)
 *     std::_Func_impl__lambda_9e3be085cd4e62f1f4878a934cc574c9__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180052460 (std--_Func_impl__lambda_9e3be085cd4e62f1f4878a934cc574c9__std--allocator_int__long__ea_180052460.c)
 *     std::_Func_impl__lambda_f206452f26a35236285ae78dce515e97__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x180052520 (std--_Func_impl__lambda_f206452f26a35236285ae78dce515e97__std--allocator_int__long__ea_180052520.c)
 *     _lambda_b6796106c3ed0dc67ec46f232afc3b1a_::operator() @ 0x180057BAC (_lambda_b6796106c3ed0dc67ec46f232afc3b1a_--operator().c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180057E8C (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800581B8 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV-$ba.c)
 *     ?ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180059A30 (-ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$unordered_map@V-$basic_.c)
 *     std::_Func_impl__lambda_6fd938d7db490e271811c1df312aebde__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005A920 (std--_Func_impl__lambda_6fd938d7db490e271811c1df312aebde__std--allocator_int__long__ea_18005A920.c)
 *     std::_Func_impl__lambda_b470df365b4f10f98a2b5c9f65102277__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005A9A0 (std--_Func_impl__lambda_b470df365b4f10f98a2b5c9f65102277__std--allocator_int__long__ea_18005A9A0.c)
 *     std::_Func_impl__lambda_e574a5cf0066492083c8eff36d2bb0a8__std::allocator_int__long_Microsoft::Diagnostics::Tenant_&___ptr64_::_Do_call @ 0x18005AA30 (std--_Func_impl__lambda_e574a5cf0066492083c8eff36d2bb0a8__std--allocator_int__long__ea_18005AA30.c)
 *     _lambda_36b6ce4f142ca02b8747c60afb970775_::operator() @ 0x180063DA8 (_lambda_36b6ce4f142ca02b8747c60afb970775_--operator().c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x18013F528 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z @ 0x18013F668 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGKK@Z.c)
 *     ?ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVRingBufferEventStore@23@W4StorageBufferType@@@Z @ 0x18013F8E4 (-ResolveEventStore@TenantManager@Diagnostics@Microsoft@@QEAAAEAVRingBufferEventStore@23@W4Storag.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z @ 0x18013FA7C (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBG@Z.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801402B0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180140A84 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180142640 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::Tenant::IsEnabled(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  bool v4; // di
  int v5; // eax

  v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 13) != 0LL;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  return v4;
}
