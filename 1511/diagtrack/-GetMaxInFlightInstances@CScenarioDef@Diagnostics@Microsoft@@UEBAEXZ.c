/*
 * XREFs of ?GetMaxInFlightInstances@CScenarioDef@Diagnostics@Microsoft@@UEBAEXZ @ 0x180088330
 * Callers:
 *     ?GetMaxInFlightInstances@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAEXZ @ 0x180063950 (-GetMaxInFlightInstances@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAEXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxInFlightInstances(
        Microsoft::Diagnostics::CScenarioDef *this)
{
  return *((_BYTE *)this + 378);
}
