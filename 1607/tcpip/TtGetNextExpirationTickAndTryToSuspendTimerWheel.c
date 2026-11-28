/*
 * XREFs of TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0025198
 * Callers:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C001D2DC (IppNeighborSetComputeNextExpirationTick.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0024C88 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtGetNextExpirationTickAndTryToSuspendTimerWheel(__int64 a1)
{
  unsigned int NextExpirationTimerWheelTick; // edi

  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(a1);
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlSuspendTimerWheel(a1);
  return NextExpirationTimerWheelTick;
}
