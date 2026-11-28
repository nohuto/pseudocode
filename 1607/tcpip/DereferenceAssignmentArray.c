/*
 * XREFs of DereferenceAssignmentArray @ 0x1C0003478
 * Callers:
 *     InetReleaseWeakReferencePort @ 0x1C00033BC (InetReleaseWeakReferencePort.c)
 *     UdpEnumerateEndpoints @ 0x1C007A72C (UdpEnumerateEndpoints.c)
 *     InetContinueEnumeratePort @ 0x1C007A91C (InetContinueEnumeratePort.c)
 *     TcpEnumerateListeners @ 0x1C0085D50 (TcpEnumerateListeners.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011939C (TcpEnumerateBoundEndpoints.c)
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
