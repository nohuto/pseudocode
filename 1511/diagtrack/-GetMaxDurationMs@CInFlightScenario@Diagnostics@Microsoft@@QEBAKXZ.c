/*
 * XREFs of ?GetMaxDurationMs@CInFlightScenario@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800636B4
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180062F6C (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetMaxDuration@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAKXZ @ 0x180063700 (-GetMaxDuration@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAKXZ.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::CInFlightScenario::GetMaxDurationMs(
        Microsoft::Diagnostics::CInFlightScenario *this)
{
  unsigned int (__fastcall *v1)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden); // rdi

  v1 = *(unsigned int (__fastcall **)(Microsoft::Diagnostics::CScenarioDefCacheWrapper *__hidden))(**((_QWORD **)this + 6)
                                                                                                 + 88LL);
  if ( v1 == Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMaxDuration )
    return Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMaxDuration(*((Microsoft::Diagnostics::CScenarioDefCacheWrapper **)this
                                                                            + 6));
  else
    return v1(*((Microsoft::Diagnostics::CScenarioDefCacheWrapper **)this + 6));
}
