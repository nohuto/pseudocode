/*
 * XREFs of NtfsHasResourceWaiters @ 0x1C003477C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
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
