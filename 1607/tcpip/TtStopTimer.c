/*
 * XREFs of TtStopTimer @ 0x1C00AF084
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C001D360 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C00203CC (IppResetMulticastTimer.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppAddressSetTimeout @ 0x1C0024630 (IppAddressSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0024A18 (IppMfeSetTimeOut.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppRefreshUnicastRoute @ 0x1C00B07F8 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00B1350 (IppDeleteUnicastRoute.c)
 *     IppCancelMulticastTimer @ 0x1C00B2A10 (IppCancelMulticastTimer.c)
 *     IppReassemblyTimeout @ 0x1C00BA4F4 (IppReassemblyTimeout.c)
 *     IppConfirmNeighborReachability @ 0x1C01626DC (IppConfirmNeighborReachability.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C016F2F4 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C016F360 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C016F4B4 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C0170CF4 (IppRemoveReassembly.c)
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
