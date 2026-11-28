/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C022F08C
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C022D0E0 (RssWorkQueueRoutine.c)
 *     RssRunLoadDistribution @ 0x1C022DD40 (RssRunLoadDistribution.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C022DA94 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
