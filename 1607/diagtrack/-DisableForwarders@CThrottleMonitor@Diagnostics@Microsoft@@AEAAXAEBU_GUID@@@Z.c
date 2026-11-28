/*
 * XREFs of ?DisableForwarders@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x180111FD0
 * Callers:
 *     ?ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$map@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@@Z @ 0x180112050 (-ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$map@U_GUID@@V-$tuple.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800BA234 (-GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIForwarder@D.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::DisableForwarders(
        Microsoft::Diagnostics::CThrottleMonitor *this,
        const struct _GUID *a2)
{
  int v2; // eax
  __int64 v3; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v4; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Microsoft::Diagnostics::CScenarioManager::GetEtwForwarderByGuid((__int64)qword_1801CEFA8, &v3, (__int64)a2);
  if ( v3 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x59,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\throttlemonitor.cpp",
        (const char *)(unsigned int)v2);
  }
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
}
