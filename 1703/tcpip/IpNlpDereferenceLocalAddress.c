/*
 * XREFs of IpNlpDereferenceLocalAddress @ 0x1C003DE20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpNlpDereferenceLocalAddress(PIO_WORKITEM **a1)
{
  PIO_WORKITEM *v1; // r10
  __int64 v2; // rbx
  __int64 v3; // rcx

  v1 = *a1;
  v2 = (__int64)a1[3];
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)**a1 + 16 * (unsigned __int64)*((unsigned __int16 *)(*a1)[5] + 2) + 137,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v1[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v1);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v1);
  }
  if ( *(_DWORD *)(v2 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v2);
  }
  else
  {
    v3 = *(_QWORD *)(v2 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v3
                                      + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v2);
    }
  }
}
