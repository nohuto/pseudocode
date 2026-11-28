/*
 * XREFs of DereferenceAssignmentArray @ 0x1C00A1C10
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C007B734 (TcpEnumerateListeners.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01178C0 (TcpEnumerateBoundEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C019FE64 (InetContinueEnumeratePort.c)
 *     InetReleaseWeakReferencePort @ 0x1C01A07F8 (InetReleaseWeakReferencePort.c)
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
