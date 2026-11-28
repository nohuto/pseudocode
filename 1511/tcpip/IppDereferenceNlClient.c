/*
 * XREFs of IppDereferenceNlClient @ 0x1C0062D54
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C003DF40 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDeliverControlToProtocol @ 0x1C0062CE8 (IppDeliverControlToProtocol.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0087FE0 (IppNotifyAddressChangeAtPassive.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00A3800 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C00AB800 (IpNlpDereferenceInterface.c)
 *     IpFlcIndicateWakeEvent @ 0x1C014E960 (IpFlcIndicateWakeEvent.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01567D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppCleanupPathOffloadState @ 0x1C015BCEC (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015BDFC (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C015C1E4 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015C2D0 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 16 * (unsigned __int64)*((unsigned __int16 *)Context[5] + 2) + 135,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
}
