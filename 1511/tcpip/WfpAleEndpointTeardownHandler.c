/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C0076448
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0006C90 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0007290 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A81D0 (InetInspectCreateEndpoint.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C015B140 (IppCleanupNextHeaderProcessor.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C0068820 (AleNotifyEndpointTeardown.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleDisableWaitRef @ 0x1C007663C (WfpAleDisableWaitRef.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C00A6830 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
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
  return WfpAlepEndpointCleanupWorkQueueRoutine(a1 + 576);
}
