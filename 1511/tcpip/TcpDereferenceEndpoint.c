/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C0066370
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0020FD4 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007DB20 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCloseEndpoint @ 0x1C00AC4E0 (TcpCloseEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B7F90 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011493C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0119800 (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0124640 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0124790 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, a1 + 120);
    }
    else
    {
      *(_QWORD *)(a1 + 120) = 0LL;
      TcpCleanupEndpointWorkQueueRoutine();
    }
  }
  return v1;
}
