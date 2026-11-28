/*
 * XREFs of IppDereferenceSubInterface @ 0x1C001ECE8
 * Callers:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C001EDF0 (IpGetAllSubInterfaceParameters.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppInterfaceRundown @ 0x1C008FB14 (IppInterfaceRundown.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IpFlcAddSubInterface @ 0x1C009F490 (IpFlcAddSubInterface.c)
 *     IppInitializeNeighbor @ 0x1C00A2A18 (IppInitializeNeighbor.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00AFECC (IppGetNextSubInterfaceOnInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C00B2510 (IpFlcDeleteSubInterface.c)
 *     IpSetAllSubInterfaceParameters @ 0x1C0158B30 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0158F68 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x1C015A0B0 (IppValidateSetAllSubInterfaceParameters.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015C958 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015D1D0 (IppInspectInjectForward.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C015D484 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 *     IpSetAllNeighborParameters @ 0x1C01624D0 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     IppInjectIpsPackets @ 0x1C016CA30 (IppInjectIpsPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C0181954 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01820F0 (Ipv6SetAllRouteParameters.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01855E4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00945C0 (IppCleanupSubInterfaceWorkerRoutine.c)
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
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
  return v1;
}
