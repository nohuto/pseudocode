/*
 * XREFs of TtStopTimer @ 0x1C008B8A0
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C002A52C (IppResetMulticastTimer.c)
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C002CCC4 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C0063668 (IppAddressSetTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppRestartDad @ 0x1C0089B28 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C008BC10 (IppUninitializeNeighbor.c)
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C00A1B30 (IppCancelMulticastTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C00A530C (IppRefreshUnicastRoute.c)
 *     IppReassemblyTimeout @ 0x1C00B3440 (IppReassemblyTimeout.c)
 *     IppConfirmNeighborReachability @ 0x1C015774C (IppConfirmNeighborReachability.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C0162AF8 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0162B64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0162CB8 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C0164514 (IppRemoveReassembly.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rcx
  __int64 **v5; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    v5 = (__int64 **)a2[1];
    if ( *(__int64 **)(*a2 + 8) != a2 || *v5 != a2 )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
