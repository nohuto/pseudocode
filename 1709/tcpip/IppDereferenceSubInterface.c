/*
 * XREFs of IppDereferenceSubInterface @ 0x1C00085B4
 * Callers:
 *     IpFlcDeleteSubInterface @ 0x1C00019D0 (IpFlcDeleteSubInterface.c)
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IpFlcAddSubInterface @ 0x1C0008460 (IpFlcAddSubInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C000D940 (IpGetAllSubInterfaceParameters.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     IppInterfaceRundown @ 0x1C00B56FC (IppInterfaceRundown.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C01660C0 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0166850 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C01680A8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C016FC1C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01705E0 (IppInspectInjectForward.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C017089C (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppInspectInjectReceiveEx @ 0x1C0170F30 (IppInspectInjectReceiveEx.c)
 *     IpSetAllNeighborParameters @ 0x1C01722F0 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcRecvWorker @ 0x1C0179BF8 (IppBatchDpcRecvWorker.c)
 *     IppInjectIpsPackets @ 0x1C017CB50 (IppInjectIpsPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0198CF8 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C019ABA0 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019E1AC (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00034E0 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

__int64 __fastcall IppDereferenceSubInterface(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 1) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 1);
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        *((PIO_WORKITEM *)Context + 7),
        (PIO_WORKITEM_ROUTINE)IppCleanupSubInterfaceWorkerRoutine,
        DelayedWorkQueue,
        Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
  return v1;
}
