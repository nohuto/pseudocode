/*
 * XREFs of IppNeighborSetComputeNextExpirationTick @ 0x1C008A3E8
 * Callers:
 *     IppInsertNeighbor @ 0x1C008A1CC (IppInsertNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00BAAA4 (IppNeighborSetStartOrContinueTimer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNeighborSetComputeNextExpirationTick(__int64 a1, int a2)
{
  __int64 v3; // rdi
  unsigned int NextExpirationTimerWheelTick; // ebx

  if ( *(_DWORD *)(a1 + 44) > 0x1F4u )
    *(_DWORD *)(a1 + 48) |= 1u;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 60LL)
    || (*(_DWORD *)(a1 + 48) & 1) != 0
    || *(_QWORD *)(a1 + 16) )
  {
    NextExpirationTimerWheelTick = a2 + 1;
    if ( a2 == -1 )
      return 1;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 24);
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v3);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v3) )
      RtlSuspendTimerWheel(v3);
    if ( NextExpirationTimerWheelTick )
    {
      if ( (int)(NextExpirationTimerWheelTick - a2) <= 0 )
      {
        NextExpirationTimerWheelTick = a2 + 1;
        if ( a2 == -1 )
          return 1;
      }
    }
  }
  return NextExpirationTimerWheelTick;
}
