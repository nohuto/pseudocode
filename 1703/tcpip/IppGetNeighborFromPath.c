/*
 * XREFs of IppGetNeighborFromPath @ 0x1C0162004
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0165568 (IppGetForwardInjectionParameters.c)
 *     IpNlpInitiatePathOffload @ 0x1C016BE50 (IpNlpInitiatePathOffload.c)
 *     IppInitiatePathOffloadComplete @ 0x1C016C77C (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C016CC4C (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C016CF10 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C016D22C (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016FC34 (IppSendRedirect.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C0162068 (IppGetNeighborFromPathUnderLock.c)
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
