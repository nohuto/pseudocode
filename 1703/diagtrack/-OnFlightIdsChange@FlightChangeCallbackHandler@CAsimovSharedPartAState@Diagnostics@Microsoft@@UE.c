/*
 * XREFs of ?OnFlightIdsChange@FlightChangeCallbackHandler@CAsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJPEAUIFlightsInfo@@@Z @ 0x1800D7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x1800364D0 (-UpdateFlightIdList@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::FlightChangeCallbackHandler::OnFlightIdsChange(
        Microsoft::Diagnostics::CAsimovSharedPartAState **this,
        struct IFlightsInfo *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateFlightIdList(this[1], a2);
    if ( a2 )
      (*(void (__fastcall **)(struct IFlightsInfo *))(*(_QWORD *)a2 + 16LL))(a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                           v3);
  }
  return result;
}
