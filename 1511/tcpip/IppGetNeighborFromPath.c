/*
 * XREFs of IppGetNeighborFromPath @ 0x1C0155B9C
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IpNlpInitiatePathOffload @ 0x1C015B590 (IpNlpInitiatePathOffload.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015BDFC (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015C2D0 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015C58C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015C848 (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0003FC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008C6B4 (RtlAcquireScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C0155BF8 (IppGetNeighborFromPathUnderLock.c)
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
