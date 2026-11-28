/*
 * XREFs of TcpDereferenceListener @ 0x1C004B7CC
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpEnumerateListeners @ 0x1C007B734 (TcpEnumerateListeners.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00A18F0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x1C00A3374 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00A3600 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0116DF0 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C0123CA0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0123E90 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0128858 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 24) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, a1 + 128);
    }
    else
    {
      *(_QWORD *)(a1 + 128) = 0LL;
      TcpCleanupListenerWorkQueueRoutine();
    }
  }
  return v1;
}
