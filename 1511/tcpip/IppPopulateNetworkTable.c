/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00A6F28
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A6B90 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppCreateRttRowInLocationTable @ 0x1C008059C (IppCreateRttRowInLocationTable.c)
 *     IppAddNetworkTableEntry @ 0x1C00A6E14 (IppAddNetworkTableEntry.c)
 */

__int64 IppPopulateNetworkTable()
{
  KIRQL v0; // r12

  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01B1220, 28LL) >= 0 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&qword_1C01BAE18);
    KeReleaseSpinLock(&qword_1C01BAE18, v0);
  }
  return NsiFreeTable(0LL, 0LL);
}
