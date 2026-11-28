/*
 * XREFs of ?GetStateModel@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@XZ @ 0x180062CB0
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180063994 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetStateModel@CScenarioDef@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@XZ @ 0x180062D10 (-GetStateModel@CScenarioDef@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCScenarioStateModel@Diag.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetStateModel(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void (__fastcall *v4)(__int64, __int64); // rsi

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 216LL);
  if ( (char *)v4 == (char *)Microsoft::Diagnostics::CScenarioDef::GetStateModel )
    Microsoft::Diagnostics::CScenarioDef::GetStateModel(v2, a2);
  else
    v4(v2, a2);
  return a2;
}
