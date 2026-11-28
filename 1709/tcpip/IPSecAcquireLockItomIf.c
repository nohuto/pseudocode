/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C018C510
 * Callers:
 *     IPSecAttemptOffload @ 0x1C0238A28 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02397B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0239FF0 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C023A11C (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C023A188 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
