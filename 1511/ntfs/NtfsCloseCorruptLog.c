/*
 * XREFs of NtfsCloseCorruptLog @ 0x1C013F4F8
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsCloseCorruptLog(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 4);
    NtfsDeleteInternalAttributeStream(v5, *a2, 1);
    NtfsDecrementCloseCounts(a1, *a2, 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*a2 + 168));
    *a2 = 0LL;
  }
}
