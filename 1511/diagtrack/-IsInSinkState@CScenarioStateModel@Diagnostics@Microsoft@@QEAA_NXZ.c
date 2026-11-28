/*
 * XREFs of ?IsInSinkState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180063C5C
 * Callers:
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180063280 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180064844 (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsInSinkState(
        Microsoft::Diagnostics::CScenarioStateModel *this)
{
  char v1; // dl

  v1 = **((_BYTE **)this + 8);
  return v1 == **((_BYTE **)this + 6) || v1 == **((_BYTE **)this + 4) || v1 == **((_BYTE **)this + 2);
}
