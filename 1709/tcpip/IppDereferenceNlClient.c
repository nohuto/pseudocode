/*
 * XREFs of IppDereferenceNlClient @ 0x1C000BDA8
 * Callers:
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C0001BA4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IpNlpDereferenceInterface @ 0x1C000BD80 (IpNlpDereferenceInterface.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IppDeliverListToProtocol @ 0x1C007D314 (IppDeliverListToProtocol.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00B48F4 (IppNotifyCompartmentChangeToNlClients.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0165BE0 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0165E30 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C016BF00 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppCleanupPathOffloadState @ 0x1C0177D38 (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0177DCC (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C01781AC (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01782A8 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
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
