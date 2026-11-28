/*
 * XREFs of TcpDereferenceListener @ 0x1C0011B2C
 * Callers:
 *     TcpSetSockOptListener @ 0x1C0011878 (TcpSetSockOptListener.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpEnumerateListeners @ 0x1C00A3734 (TcpEnumerateListeners.c)
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C0128FB0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C0129140 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01291E0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C012DE28 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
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
