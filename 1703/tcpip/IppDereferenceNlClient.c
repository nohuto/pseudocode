/*
 * XREFs of IppDereferenceNlClient @ 0x1C0086D18
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0003AA0 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0085470 (IppNotifyCompartmentChangeToNlClients.c)
 *     IpNlpDereferenceInterface @ 0x1C0086CF0 (IpNlpDereferenceInterface.c)
 *     IpFlcIndicateWakeEvent @ 0x1C015B9B0 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C015BC20 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0163614 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppCleanupPathOffloadState @ 0x1C016C6E8 (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C016C77C (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C016CB50 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C016CC4C (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 16 * (unsigned __int64)*((unsigned __int16 *)Context[5] + 2) + 137,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
}
