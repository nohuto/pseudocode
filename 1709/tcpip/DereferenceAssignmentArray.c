/*
 * XREFs of DereferenceAssignmentArray @ 0x1C0090F10
 * Callers:
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateListeners @ 0x1C00A3734 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011E29C (TcpEnumerateBoundEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C01B2748 (InetContinueEnumeratePort.c)
 *     InetReleaseWeakReferencePort @ 0x1C01B304C (InetReleaseWeakReferencePort.c)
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
