/*
 * XREFs of TtStopTimer @ 0x1C0093A58
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0048B28 (IppMfeSetTimeOut.c)
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     IppResetMulticastTimer @ 0x1C004CB84 (IppResetMulticastTimer.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C00871C8 (IppUninitializeNeighbor.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppRefreshUnicastRoute @ 0x1C0093994 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0094418 (IppDeleteUnicastRoute.c)
 *     IppCancelMulticastTimer @ 0x1C0094D90 (IppCancelMulticastTimer.c)
 *     IppReassemblyTimeout @ 0x1C00B4FE8 (IppReassemblyTimeout.c)
 *     IppConfirmNeighborReachability @ 0x1C0167654 (IppConfirmNeighborReachability.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 *     IppRemoveMfeUnderLock @ 0x1C0174CCC (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0174D40 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0174EA0 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C01766C4 (IppRemoveReassembly.c)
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
