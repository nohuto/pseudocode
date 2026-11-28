/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C0178754
 * Callers:
 *     IPSecAttemptOffload @ 0x1C02104A4 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02111A0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0211998 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0211AB8 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C0211B28 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
