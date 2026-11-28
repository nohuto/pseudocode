/*
 * XREFs of IpNlpDereferenceCompartment @ 0x1C0076FB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpDereferenceCompartment(PIO_WORKITEM **a1)
{
  PIO_WORKITEM *v1; // r10
  PIO_WORKITEM *v2; // rbx
  __int64 result; // rax

  v1 = *a1;
  v2 = a1[1];
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)**a1 + 16 * (unsigned __int64)*((unsigned __int16 *)(*a1)[5] + 2) + 135,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v1[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v1);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v1);
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupCompartment(v2);
  return result;
}
