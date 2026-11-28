/*
 * XREFs of InetDereferenceClient @ 0x1C007EBFC
 * Callers:
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1C007EB50 (InetTlNotifyAttachClient.c)
 *     InetTlNotifyDetachClient @ 0x1C01A0FD0 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01A1060 (InetCleanupClient.c)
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
