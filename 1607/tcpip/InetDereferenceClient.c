/*
 * XREFs of InetDereferenceClient @ 0x1C0085064
 * Callers:
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     InetTlNotifyAttachClient @ 0x1C0084220 (InetTlNotifyAttachClient.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetTlNotifyDetachClient @ 0x1C01970B0 (InetTlNotifyDetachClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C0197124 (InetCleanupClient.c)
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
