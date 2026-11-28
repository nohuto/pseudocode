/*
 * XREFs of ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013F2B8
 * Callers:
 *     ?ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatency@@@Z @ 0x180050C48 (-ArmTimersIfRingBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXPEBW4TriggerLatenc.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800580D4 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800581B8 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV-$ba.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800592CC (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180059A30 (-ProcessShedHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$unordered_map@V-$basic_.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180064838 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800C85BC (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::DoForEachTenant(__int64 ***a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 **v3; // r14
  __int64 *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // esi
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v3 = *a1;
  v4 = **a1;
  while ( v4 != (__int64 *)v3 )
  {
    v5 = *(_QWORD *)(v2 + 56);
    if ( !v5 )
    {
      std::_Xbad_function_call();
      break;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4[8]);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xFE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)v6);
      v11 = *(_QWORD *)(v2 + 56);
      if ( v11 )
      {
        LOBYTE(v10) = v11 != v2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
        *(_QWORD *)(v2 + 56) = 0LL;
      }
      return v7;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v8 = (__int64 *)v4[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  v13 = *(_QWORD *)(v2 + 56);
  if ( v13 )
  {
    LOBYTE(a2) = v13 != v2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, a2);
    *(_QWORD *)(v2 + 56) = 0LL;
  }
  return 0LL;
}
