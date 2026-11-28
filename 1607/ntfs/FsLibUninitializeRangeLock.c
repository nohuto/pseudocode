/*
 * XREFs of FsLibUninitializeRangeLock @ 0x1C000C03C
 * Callers:
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FsLibUninitializeRangeLock(PVOID *a1)
{
  if ( *a1 )
  {
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, *a1);
    *a1 = 0LL;
  }
}
