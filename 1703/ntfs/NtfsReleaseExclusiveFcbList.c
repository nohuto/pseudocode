/*
 * XREFs of NtfsReleaseExclusiveFcbList @ 0x1C00081F8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 */

__int64 __fastcall NtfsReleaseExclusiveFcbList(__int64 a1)
{
  _QWORD *i; // rdi
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) &= ~0x2000u;
  for ( i = (_QWORD *)(a1 + 112); (_QWORD *)*i != i; result = NtfsReleaseFcb(a1, *i - 72LL) )
    ;
  return result;
}
