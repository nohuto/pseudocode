/*
 * XREFs of NtfsSynchronizeWithRepairThread @ 0x1C0043924
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSynchronizeWithRepairThread(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v2; // al

  v1 = (KSPIN_LOCK *)(a1 + 5592);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5592));
  KeReleaseSpinLock(v1, v2);
}
