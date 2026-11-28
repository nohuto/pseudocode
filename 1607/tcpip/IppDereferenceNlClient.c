/*
 * XREFs of IppDereferenceNlClient @ 0x1C00A65B0
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C004BFC0 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00A3CC8 (IppNotifyCompartmentChangeToNlClients.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00A6080 (IpFlcIndicateOffloadEvent.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00A61A0 (IppNotifyAddressChangeAtPassive.c)
 *     IpNlpDereferenceInterface @ 0x1C00AD170 (IpNlpDereferenceInterface.c)
 *     IppDeliverControlToProtocol @ 0x1C00B74F8 (IppDeliverControlToProtocol.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0158880 (IpFlcIndicateWakeEvent.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01611B4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppCleanupPathOffloadState @ 0x1C016792C (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0167A3C (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C0167E24 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C0167F10 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 16 * (unsigned __int64)*((unsigned __int16 *)Context[5] + 2) + 133,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(
        Context[8],
        (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
        DelayedWorkQueue,
        Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)Context);
  }
}
