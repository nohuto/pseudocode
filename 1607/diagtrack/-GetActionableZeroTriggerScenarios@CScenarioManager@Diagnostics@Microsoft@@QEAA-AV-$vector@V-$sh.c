/*
 * XREFs of ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180030A4C
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000A3AC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 512) + 24LL))(
         *(_QWORD *)(a1 + 512),
         a1 + 600,
         a2) < 0 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy(
      v3,
      *(std::_Ref_count_base ***)a2,
      *(std::_Ref_count_base ***)(a2 + 8));
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2;
  }
  return a2;
}
