/*
 * XREFs of IppNeighborTimeout @ 0x1C001B868
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 * Callees:
 *     IppGetNeighborSolicitationSource @ 0x1C001B4F4 (IppGetNeighborSolicitationSource.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppDropWaitQueue @ 0x1C00AAE34 (IppDropWaitQueue.c)
 *     IppUpdateNeighborReachability @ 0x1C00AAF38 (IppUpdateNeighborReachability.c)
 *     IppNotifyNeighborResolution @ 0x1C0172B5C (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C01732BC (IppTraceNeighborState.c)
 */

__int64 __fastcall IppNeighborTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // al
  char v9; // al
  unsigned int started; // eax

  v2 = *(_QWORD *)(a1 + 8);
  v3 = a1 + 72;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  RtlInitializeTimerWheelEntry(0LL, a1 + 72, 0LL, 0LL);
  if ( !*(_BYTE *)(a1 + 71) || !*(_BYTE *)(a1 + 70) )
  {
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 96) = 0LL;
      *(_BYTE *)(a1 + 70) = 0;
      IppDropWaitQueue(v2, v7, a2);
    }
  }
  v8 = *(_BYTE *)(a1 + 71);
  if ( v8 )
  {
    *(_BYTE *)(a1 + 71) = v8 - 1;
    v9 = *(_BYTE *)(a1 + 70);
    if ( v9 )
      *(_BYTE *)(a1 + 70) = v9 - 1;
    started = TtStartTimerEx(*(_QWORD *)(v2 + 328), v3, a2, *(_DWORD *)(v2 + 448));
    if ( started )
      IppTimerUpdateNextExpirationTick(a2, started);
    return IppGetNeighborSolicitationSource(a1);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
    {
      LOBYTE(v6) = (*(_BYTE *)(a1 + 69) & 0x40) != 0;
      *(_DWORD *)(a1 + 32) = a2;
      IppUpdateNeighborReachability(a1, 0LL, v6);
    }
    if ( (dword_1C01F6F34 & 0x20000000) != 0 )
      IppTraceNeighborState(a1, 0LL, 10LL);
    *(_DWORD *)(a1 + 64) = 0;
    if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
      IppNotifyNeighborResolution(a1);
    return 0LL;
  }
}
