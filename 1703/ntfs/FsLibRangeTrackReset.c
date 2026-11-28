/*
 * XREFs of FsLibRangeTrackReset @ 0x1C0217D68
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x1C0050010 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x1C0217D9C (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
