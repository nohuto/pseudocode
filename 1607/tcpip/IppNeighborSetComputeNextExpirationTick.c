/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x1C001D2DC
 * Callers:
 *     IppNeighborSetStartOrContinueTimer @ 0x1C001D2C0 (IppNeighborSetStartOrContinueTimer.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0025198 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(__int64 a1, int a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // eax
  unsigned int v4; // r9d

  if ( *(_DWORD *)(a1 + 44) > 0x1F4u )
    *(_DWORD *)(a1 + 48) |= 1u;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 60LL)
    || (*(_DWORD *)(a1 + 48) & 1) != 0
    || *(_QWORD *)(a1 + 16) )
  {
    v4 = a2 + 1;
    if ( a2 == -1 )
      return 1;
  }
  else
  {
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(a1 + 24));
    v4 = NextExpirationTickAndTryToSuspendTimerWheel;
    if ( NextExpirationTickAndTryToSuspendTimerWheel )
    {
      if ( (int)(NextExpirationTickAndTryToSuspendTimerWheel - a2) <= 0 )
      {
        v4 = a2 + 1;
        if ( a2 == -1 )
          return 1;
      }
    }
  }
  return v4;
}
