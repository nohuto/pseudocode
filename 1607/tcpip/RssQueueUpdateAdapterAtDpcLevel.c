/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C0219E14
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0218520 (RssWorkQueueRoutine.c)
 *     RssRunLoadDistribution @ 0x1C0218ED0 (RssRunLoadDistribution.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0218D00 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
