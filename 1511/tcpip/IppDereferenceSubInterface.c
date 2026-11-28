/*
 * XREFs of IppDereferenceSubInterface @ 0x1C00669E0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppInitializeNeighbor @ 0x1C0064F78 (IppInitializeNeighbor.c)
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IpFlcAddSubInterface @ 0x1C008A370 (IpFlcAddSubInterface.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E958 (IppGetNextSubInterfaceOnInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C00A1120 (IpFlcDeleteSubInterface.c)
 *     IppInterfaceRundown @ 0x1C00A4C34 (IppInterfaceRundown.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C014EC10 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F048 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01528B8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0153420 (IppInspectInjectForward.c)
 *     IppInspectInjectReceive @ 0x1C01539F0 (IppInspectInjectReceive.c)
 *     IpSetAllNeighborParameters @ 0x1C0157590 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     IppInjectIpsPackets @ 0x1C01602F0 (IppInjectIpsPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0174714 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0175460 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C0177A84 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00AAE20 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

__int64 __fastcall IppDereferenceSubInterface(PVOID Context)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 1);
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
  return v1;
}
