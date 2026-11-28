/*
 * XREFs of InetDereferenceClient @ 0x1C0090200
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     InetTlNotifyAttachClient @ 0x1C00B76E0 (InetTlNotifyAttachClient.c)
 *     InetTlNotifyDetachClient @ 0x1C01B38B0 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01B3940 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 16) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    InetCleanupClient();
  return v1;
}
