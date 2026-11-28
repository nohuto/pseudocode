/*
 * XREFs of TtStartTimerEx @ 0x1C0022D00
 * Callers:
 *     IppNeighborTimeout @ 0x1C0021CCC (IppNeighborTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppInsertReassembly @ 0x1C007A414 (IppInsertReassembly.c)
 *     IppStartNeighborTimer @ 0x1C0093E6C (IppStartNeighborTimer.c)
 *     IppStartUnicastAddressTimer @ 0x1C00AC830 (IppStartUnicastAddressTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C00B07F8 (IppRefreshUnicastRoute.c)
 *     IppRestartMfeTimer @ 0x1C016F360 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C016F4B4 (IppStartMfeTimer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStartTimerEx(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v5; // edi
  int v8; // ecx
  int v9; // eax
  __int64 v11; // rax
  _QWORD *v12; // rcx

  v5 = a3 + a4;
  if ( !(a3 + a4) )
    v5 = 1;
  v8 = *(_DWORD *)(a2 + 16);
  v9 = v5;
  if ( !v5 )
    v9 = 1;
  *(_DWORD *)(a2 + 20) = v9;
  if ( v8 && v9 - v8 >= 0 )
    return 0;
  if ( !a4 )
  {
    *(_DWORD *)(a2 + 16) = 0;
    v11 = a1 + 8 * ((unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7);
    v12 = *(_QWORD **)(v11 + 8);
    if ( *v12 != v11 )
      __fastfail(3u);
    *(_QWORD *)a2 = v11;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v11 + 8) = a2;
    return 0;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1) )
    RtlResumeTimerWheel(a1, a3);
  if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a1, a2) )
    return 0;
  return v5;
}
