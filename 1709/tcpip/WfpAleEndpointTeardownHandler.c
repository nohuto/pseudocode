/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C009072C
 * Callers:
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00386D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1C009C9D0 (InetInspectCreateEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0176F60 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1C0090A38 (AleNotifyEndpointTeardown.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0090AF0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  signed __int32 v2; // ecx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 36) & 4) != 0 )
    AleNotifyEndpointTeardown(a1, 2LL);
  if ( (*(_DWORD *)(a1 + 36) & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 23LL);
  v4 = (volatile signed __int32 *)(a1 + 104);
  while ( 1 )
  {
    v2 = *v4;
    if ( (*v4 & 1) == 0 )
      break;
    if ( v2 == _InterlockedCompareExchange(v4, v2 & 0xFFFFFFFE, v2) )
    {
      if ( (v2 & 0xFFFFFFFE) < 4 )
        (*(void (__fastcall **)(_QWORD))(a1 + 120))(*(_QWORD *)(a1 + 112));
      break;
    }
  }
  if ( *(_QWORD *)(a1 + 544) )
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
    return NetioInsertWorkQueue(&endpointCleanupWorkQueue, a1 + 624);
  return WfpAlepEndpointCleanupWorkQueueRoutine(a1 + 624);
}
