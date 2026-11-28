/*
 * XREFs of ?GetMaxInFlightInstances@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAEXZ @ 0x180063950
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetMaxInFlightInstances@CScenarioDef@Diagnostics@Microsoft@@UEBAEXZ @ 0x180088330 (-GetMaxInFlightInstances@CScenarioDef@Diagnostics@Microsoft@@UEBAEXZ.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMaxInFlightInstances(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  unsigned __int8 (__fastcall *v1)(Microsoft::Diagnostics::CScenarioDef *__hidden); // rdi

  v1 = *(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *__hidden))(**((_QWORD **)this + 1) + 296LL);
  if ( v1 == Microsoft::Diagnostics::CScenarioDef::GetMaxInFlightInstances )
    return Microsoft::Diagnostics::CScenarioDef::GetMaxInFlightInstances(*((Microsoft::Diagnostics::CScenarioDef **)this
                                                                         + 1));
  else
    return v1(*((Microsoft::Diagnostics::CScenarioDef **)this + 1));
}
