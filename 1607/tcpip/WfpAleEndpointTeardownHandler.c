/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C0085108
 * Callers:
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006B100 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     InetInspectCreateEndpoint @ 0x1C0092FC0 (InetInspectCreateEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0166BA0 (IppCleanupNextHeaderProcessor.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C001C154 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C00851E0 (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 36) & 4) != 0 )
    AleNotifyEndpointTeardown(a1, 2u);
  if ( (*(_DWORD *)(a1 + 36) & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 0x17u);
  WfpAleDisableWaitRef(a1 + 104);
  if ( *(_QWORD *)(a1 + 496) )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x410) == 0x400 )
    {
      KfdAleNotifyFlowDeletion(a1 + 48);
      FwppStreamDeleteDpcQueue(a1 + 48);
    }
    if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      return WfpAleDecrementWaitRef(a1 + 104);
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return WfpAleDecrementWaitRef(a1 + 104);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&endpointCleanupWorkQueue, a1 + 576);
  return WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)(a1 + 576));
}
