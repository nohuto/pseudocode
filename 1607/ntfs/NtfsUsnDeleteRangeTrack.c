/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x1C004F548
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000E240 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsUsnTrackRanges @ 0x1C00EF4EC (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x1C020C2A4 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C020C2D4 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnDeleteRangeTrack(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 144);
  if ( (v1 & 8) != 0 )
  {
    if ( (v1 & 1) != 0 )
    {
      FsLibRangeTrackReset();
    }
    else
    {
      *(_QWORD *)(a1 + 136) = 0LL;
      *(_DWORD *)(a1 + 144) = v1 & 0xFFFFFFFB;
    }
    *(_DWORD *)(a1 + 144) &= 0xFFFFFFCD;
  }
  else
  {
    if ( (v1 & 1) != 0 )
      FsLibRangeTrackUninitialize();
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
