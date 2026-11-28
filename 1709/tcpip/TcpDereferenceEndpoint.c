/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C0064690
 * Callers:
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0072C2C (TcpSetSockOptEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00A8230 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011E29C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01249B4 (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0130150 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C01302B0 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0130390 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rcx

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
      v3 = (_QWORD *)(a1 + 120);
      *v3 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v3);
    }
  }
  return v1;
}
