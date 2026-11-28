/*
 * XREFs of IPSecReleaseLockItomIf @ 0x1C017E54C
 * Callers:
 *     IPSecAttemptOffload @ 0x1C0224E48 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0225BD0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0226410 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C022653C (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C02265A8 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecReleaseLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
