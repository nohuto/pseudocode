/*
 * XREFs of ?CanReportByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@Z @ 0x180067200
 * Callers:
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180043194 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?CanReportByType@CScenarioDef@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@Z @ 0x180067250 (-CanReportByType@CScenarioDef@Diagnostics@Microsoft@@UEBA_NW4ReservedStateOrdinal@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::CanReportByType(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD, __int64); // rdi

  v2 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 104LL);
  if ( v2 == Microsoft::Diagnostics::CScenarioDef::CanReportByType )
    return Microsoft::Diagnostics::CScenarioDef::CanReportByType(*(_QWORD *)(a1 + 8), a2);
  else
    return v2(*(_QWORD *)(a1 + 8), a2);
}
