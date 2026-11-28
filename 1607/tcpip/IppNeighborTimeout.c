/*
 * XREFs of IppNeighborTimeout @ 0x1C0021CCC
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 * Callees:
 *     IppUpdateNeighborState @ 0x1C0013324 (IppUpdateNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C0020CD0 (IppUpdateNeighborReachability.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0021C70 (IppGetNeighborSolicitationSource.c)
 *     TtStartTimerEx @ 0x1C0022D00 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppDropWaitQueue @ 0x1C00BF9B8 (IppDropWaitQueue.c)
 *     IppNotifyNeighborResolution @ 0x1C0162E44 (IppNotifyNeighborResolution.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v6; // rdx
  char v7; // al
  char v8; // al
  unsigned int started; // eax
  char v11; // r8

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a1 + 72;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
  if ( !*(_BYTE *)(a1 + 71) || !*(_BYTE *)(a1 + 70) )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_BYTE *)(a1 + 70) = 0;
      IppDropWaitQueue(v2, v6, a2);
    }
  }
  v7 = *(_BYTE *)(a1 + 71);
  if ( v7 )
  {
    *(_BYTE *)(a1 + 71) = v7 - 1;
    v8 = *(_BYTE *)(a1 + 70);
    if ( v8 )
      *(_BYTE *)(a1 + 70) = v8 - 1;
    started = TtStartTimerEx(*(_QWORD *)(v2 + 328), v3, a2, *(unsigned int *)(v2 + 448));
    if ( started )
      IppTimerUpdateNextExpirationTick(a2, started);
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
    {
      v11 = (*(_BYTE *)(a1 + 69) & 0x40) != 0;
      *(_DWORD *)(a1 + 32) = a2;
      IppUpdateNeighborReachability(a1, 0, v11);
    }
    IppUpdateNeighborState(a1, 0LL, 10LL);
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
