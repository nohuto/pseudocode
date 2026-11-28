/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C004B788
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009478 (TcpSetSockOptEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0079290 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B79F0 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01178C0 (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011D4F0 (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C012A630 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C012A790 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rcx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, a1 + 120);
    }
    else
    {
      v2 = (_QWORD *)(a1 + 120);
      *v2 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v2);
    }
  }
  return v1;
}
