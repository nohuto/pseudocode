/*
 * XREFs of LwUnlockQueue @ 0x1C01495AC
 * Callers:
 *     LwDequeueAll @ 0x1C0149294 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C014931C (LwEnqueueEx.c)
 *     LwWorker @ 0x1C01495D4 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C01880E8 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v2);
  else
    KeReleaseSpinLock(v2, a2);
}
