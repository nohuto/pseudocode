/*
 * XREFs of ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18008687C
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C484 (-_Destroy@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rcx

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 688) + 24LL))(
         *(_QWORD *)(a1 + 688),
         a1 + 800,
         a2) < 0 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Destroy(v3, *a2, a2[1]);
    a2[1] = *a2;
  }
  return a2;
}
