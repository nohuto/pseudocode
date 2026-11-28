/*
 * XREFs of DereferenceAssignmentArray @ 0x1C005CF9C
 * Callers:
 *     InetReleaseWeakReferencePort @ 0x1C005CEE8 (InetReleaseWeakReferencePort.c)
 *     InetReleasePort @ 0x1C007BD3C (InetReleasePort.c)
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00849A8 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011493C (TcpEnumerateBoundEndpoints.c)
 * Callees:
 *     <none>
 */

void __fastcall DereferenceAssignmentArray(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
