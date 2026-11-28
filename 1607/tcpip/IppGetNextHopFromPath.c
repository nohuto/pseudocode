/*
 * XREFs of IppGetNextHopFromPath @ 0x1C0020710
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01611B4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppRateLimitIcmp @ 0x1C01668B8 (IppRateLimitIcmp.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C002078C (IppGetNextHopFromPathUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 */

__int64 __fastcall IppGetNextHopFromPath(__int64 a1)
{
  __int64 v2; // rdi
  __int64 NextHopFromPathUnderLock; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  char v7; // [rsp+30h] [rbp+8h]
  unsigned int v8; // [rsp+38h] [rbp+10h]

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v2 + 768));
  NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(a1);
  LOBYTE(v4) = v7;
  v5 = NextHopFromPathUnderLock;
  RtlReleaseScalableReadLock(v2 + 768, v8, v4);
  return v5;
}
