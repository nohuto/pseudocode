/*
 * XREFs of ?CanEscalateByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x1800414B0
 * Callers:
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180043194 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?CanEscalateByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z @ 0x180041500 (-CanEscalateByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_NW4ReservedStateOrdinal@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::CanEscalateByType(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(_QWORD); // rdi

  v2 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 136LL);
  if ( v2 == Microsoft::Diagnostics::CScenarioDef::CanEscalateByType )
    return Microsoft::Diagnostics::CScenarioDef::CanEscalateByType(*(_QWORD *)(a1 + 8));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64))v2)(*(_QWORD *)(a1 + 8), a2);
}
