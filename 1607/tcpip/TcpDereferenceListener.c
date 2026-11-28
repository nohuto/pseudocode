/*
 * XREFs of TcpDereferenceListener @ 0x1C00875DC
 * Callers:
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C0084D60 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0084DF0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpEnumerateListeners @ 0x1C0085D50 (TcpEnumerateListeners.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118850 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C01247E0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01249B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0128FFC (TcpCleanupSynTcb.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rcx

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
      v3 = (_QWORD *)(a1 + 128);
      *v3 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v3);
    }
  }
  return v1;
}
