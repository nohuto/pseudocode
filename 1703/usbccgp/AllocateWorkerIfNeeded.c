/*
 * XREFs of AllocateWorkerIfNeeded @ 0x1C0010F88
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     ResumeIdleTimer @ 0x1C0008AF0 (ResumeIdleTimer.c)
 * Callees:
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A2F0 (_guard_dispatch_icall_nop.c)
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
