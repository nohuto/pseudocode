/*
 * XREFs of FsLibUninitializeRangeLock @ 0x1C0015C6C
 * Callers:
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FsLibUninitializeRangeLock(PVOID *a1)
{
  if ( *a1 )
  {
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, *a1);
    *a1 = 0LL;
  }
}
