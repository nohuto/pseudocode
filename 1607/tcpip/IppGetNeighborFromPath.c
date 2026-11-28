/*
 * XREFs of IppGetNeighborFromPath @ 0x1C015FAF8
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IpNlpInitiatePathOffload @ 0x1C01671D0 (IpNlpInitiatePathOffload.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0167A3C (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C0167F10 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C01681CC (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0168488 (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C015FB54 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNeighborFromPath(__int64 a1)
{
  __int64 v2; // rdi
  __int64 NeighborFromPathUnderLock; // rbx
  KIRQL v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v2 + 768), &v6, &v5);
  NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(a1);
  RtlReleaseScalableReadLock(v2 + 768, v6, v5);
  return NeighborFromPathUnderLock;
}
