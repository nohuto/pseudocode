/*
 * XREFs of ?GetMatchBehavior@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA?AW4MatchBehavior@@XZ @ 0x180062C60
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetMatchBehavior@CScenarioDef@Diagnostics@Microsoft@@UEBA?AW4MatchBehavior@@XZ @ 0x180087F70 (-GetMatchBehavior@CScenarioDef@Diagnostics@Microsoft@@UEBA-AW4MatchBehavior@@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMatchBehavior(__int64 a1)
{
  __int64 (__fastcall *v1)(_QWORD); // rdi

  v1 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 280LL);
  if ( v1 == Microsoft::Diagnostics::CScenarioDef::GetMatchBehavior )
    return Microsoft::Diagnostics::CScenarioDef::GetMatchBehavior(*(_QWORD *)(a1 + 8));
  else
    return v1(*(_QWORD *)(a1 + 8));
}
