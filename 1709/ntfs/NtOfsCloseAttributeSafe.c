/*
 * XREFs of NtOfsCloseAttributeSafe @ 0x1C0120384
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 */

__int64 __fastcall NtOfsCloseAttributeSafe(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return NtfsDecrementCloseCounts(a1, a2, 0, 1, 0, 1, 0LL);
  return result;
}
