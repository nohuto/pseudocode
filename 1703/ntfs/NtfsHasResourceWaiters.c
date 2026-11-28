/*
 * XREFs of NtfsHasResourceWaiters @ 0x1C0038340
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsHasResourceWaiters(__int64 a1)
{
  ULONG SharedWaiterCount; // eax

  if ( ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 96) + 64LL))
    || (SharedWaiterCount = ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 96) + 64LL))) != 0 )
  {
    LOBYTE(SharedWaiterCount) = 1;
  }
  return SharedWaiterCount;
}
