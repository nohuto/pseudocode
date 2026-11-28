/*
 * XREFs of NtfsReleaseExclusiveFcbList @ 0x1C001C15C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 */

void __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 112); (_QWORD *)*i != i; NtfsReleaseFcb(a1, *i - 72LL) )
    ;
}
