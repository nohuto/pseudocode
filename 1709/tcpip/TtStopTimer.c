/*
 * XREFs of TtStopTimer @ 0x1C000FE20
 * Callers:
 *     IppDeleteUnicastRoute @ 0x1C00071C4 (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C000FD64 (IppRefreshUnicastRoute.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppCancelMulticastTimer @ 0x1C0014550 (IppCancelMulticastTimer.c)
 *     IppResetMulticastTimer @ 0x1C001603C (IppResetMulticastTimer.c)
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartDad @ 0x1C0018DF8 (IppRestartDad.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C001EC94 (IppMfeSetTimeOut.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1C0172504 (IppConfirmNeighborReachability.c)
 *     TtFireTimerEx @ 0x1C01737D0 (TtFireTimerEx.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C018018C (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0180200 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0180360 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C0181E48 (IppRemoveReassembly.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
