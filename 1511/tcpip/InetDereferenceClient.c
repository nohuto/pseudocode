/*
 * XREFs of InetDereferenceClient @ 0x1C007D528
 * Callers:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     InetTlNotifyAttachClient @ 0x1C00A78C0 (InetTlNotifyAttachClient.c)
 *     InetTlNotifyDetachClient @ 0x1C0187750 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01877C4 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    InetCleanupClient();
  return v1;
}
