/*
 * XREFs of TcpDereferenceListener @ 0x1C00663A4
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C007BC40 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C00849A8 (TcpEnumerateListeners.c)
 *     TcpSetSockOptListener @ 0x1C00A0020 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C00A02A0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0113E70 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C011E3E0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C011E5B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0122BD0 (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx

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
