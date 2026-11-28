/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x1C00AAED0
 * Callers:
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AAEAC (IppNeighborSetStartOrContinueTimer.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C001F3C0 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(__int64 a1, int a2)
{
  unsigned int v3; // r9d
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // eax

  if ( *(_DWORD *)(a1 + 44) > 0x1F4u )
    *(_DWORD *)(a1 + 48) |= 1u;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 60LL)
    || (*(_DWORD *)(a1 + 48) & 1) != 0
    || *(_QWORD *)(a1 + 16) )
  {
    v3 = a2 + 1;
    if ( a2 == -1 )
      return 1;
  }
  else
  {
    NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(a1 + 24));
    v3 = NextExpirationTickAndTryToSuspendTimerWheel;
    if ( NextExpirationTickAndTryToSuspendTimerWheel )
    {
      if ( (int)(NextExpirationTickAndTryToSuspendTimerWheel - a2) <= 0 )
      {
        v3 = a2 + 1;
        if ( a2 == -1 )
          return 1;
      }
    }
  }
  return v3;
}
