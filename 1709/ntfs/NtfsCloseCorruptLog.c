/*
 * XREFs of NtfsCloseCorruptLog @ 0x1C0120260
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall NtfsCloseCorruptLog(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  v4 = *a2;
  if ( v4 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v4 + 168), v4, 4);
    LOBYTE(v5) = 1;
    NtfsDeleteInternalAttributeStream(a1, *a2, v5, 0LL);
    NtfsDecrementCloseCounts(a1, *a2, 0, 1, 0, 1, 0LL);
    NtfsReleaseFcb(a1, *(_QWORD *)(*a2 + 168));
    *a2 = 0LL;
  }
}
