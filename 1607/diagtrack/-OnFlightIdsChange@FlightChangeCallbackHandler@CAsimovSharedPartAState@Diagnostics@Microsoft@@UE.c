/*
 * XREFs of ?OnFlightIdsChange@FlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x18008B560
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x18001BE00 (-UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange(
        Microsoft::Diagnostics::CAsimovSharedPartAState **this,
        struct IFlightsInfo *a2)
{
  Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateFlightIdList(this[1], a2);
  if ( a2 )
    (*(void (__fastcall **)(struct IFlightsInfo *))(*(_QWORD *)a2 + 16LL))(a2);
  return 0LL;
}
