/*
 * XREFs of AllocateWorkerIfNeeded @ 0x1C000FD74
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     ResumeIdleTimer @ 0x1C0008278 (ResumeIdleTimer.c)
 * Callees:
 *     AllocateWorker @ 0x1C00073C0 (AllocateWorker.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllocateWorkerIfNeeded(__int64 a1, void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( KeGetCurrentIrql() )
    return (unsigned int)AllocateWorker(a1, a2, 0LL);
  else
    ((void (__fastcall *)(__int64, _QWORD))a2)(a1, 0LL);
  return v2;
}
