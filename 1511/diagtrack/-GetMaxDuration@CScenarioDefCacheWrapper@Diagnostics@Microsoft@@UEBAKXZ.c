/*
 * XREFs of ?GetMaxDuration@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAKXZ @ 0x180063700
 * Callers:
 *     ?GetMaxDurationMs@CInFlightScenario@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800636B4 (-GetMaxDurationMs@CInFlightScenario@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetMaxDuration@CScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800882F0 (-GetMaxDuration@CScenarioDef@Diagnostics@Microsoft@@UEBAKXZ.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMaxDuration(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  unsigned int (__fastcall *v1)(Microsoft::Diagnostics::CScenarioDef *__hidden); // rdi

  v1 = *(unsigned int (__fastcall **)(Microsoft::Diagnostics::CScenarioDef *__hidden))(**((_QWORD **)this + 1) + 88LL);
  if ( v1 == Microsoft::Diagnostics::CScenarioDef::GetMaxDuration )
    return Microsoft::Diagnostics::CScenarioDef::GetMaxDuration(*((Microsoft::Diagnostics::CScenarioDef **)this + 1));
  else
    return v1(*((Microsoft::Diagnostics::CScenarioDef **)this + 1));
}
