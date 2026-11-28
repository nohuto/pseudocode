/*
 * XREFs of ?StaticFlightChangeCallback@CAsimovSharedPartAState@Diagnostics@Microsoft@@CAXPEBUIFlightsInfo@@PEAX@Z @ 0x1800D5DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::StaticFlightChangeCallback(
        const struct IFlightsInfo *a1,
        _RTL_CRITICAL_SECTION *this)
{
  Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateFlightIdList(this, a1);
}
