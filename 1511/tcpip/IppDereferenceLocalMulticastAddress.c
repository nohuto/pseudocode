/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C00643EC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     IpNlpQueryPathInfomation @ 0x1C0028510 (IpNlpQueryPathInfomation.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0078AB0 (IpNlpDereferenceLocalAddress.c)
 *     IppModifyMulticastSessionState @ 0x1C0086FA4 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087868 (IppCreateMulticastSessionStateComplete.c)
 *     IpFlcAddGroupComplete @ 0x1C00A7560 (IpFlcAddGroupComplete.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0158DA0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0158EE0 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 144));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 376), &LockHandle);
  while ( *(_DWORD *)(v1 + 384) )
    ;
  IppDereferenceLocalMulticastAddressUnderLock(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
}
