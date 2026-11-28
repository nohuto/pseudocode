/*
 * XREFs of LwLockQueue @ 0x1C0138898
 * Callers:
 *     LwDequeueAll @ 0x1C01386C4 (LwDequeueAll.c)
 *     LwEnqueue @ 0x1C0138720 (LwEnqueue.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall LwLockQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( !a2 )
    return KeAcquireSpinLockRaiseToDpc(v2);
  KeAcquireSpinLockAtDpcLevel(v2);
  return 2;
}
