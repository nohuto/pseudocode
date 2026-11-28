/*
 * XREFs of IpNlpDereferenceCompartment @ 0x1C003B1C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpNlpDereferenceCompartment(PIO_WORKITEM **a1)
{
  PIO_WORKITEM *v1; // r10
  PIO_WORKITEM *v2; // rbx

  v1 = *a1;
  v2 = a1[1];
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)**a1 + 16 * (unsigned __int64)*((unsigned __int16 *)(*a1)[5] + 2) + 137,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v1[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v1);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v1);
  }
  if ( *((int *)v2 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v2[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v2);
}
