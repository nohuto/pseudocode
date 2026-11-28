/*
 * XREFs of NtfsUsnDeleteRangeTrack @ 0x1C00534D0
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000CCA0 (NtfsProcessUsnRecordsForCommit.c)
 *     NtfsUsnTrackRanges @ 0x1C011251C (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackReset @ 0x1C0227BD0 (FsLibRangeTrackReset.c)
 *     FsLibRangeTrackUninitialize @ 0x1C0227C08 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsUsnDeleteRangeTrack(_DWORD *P)
{
  int v1; // eax

  v1 = P[36];
  if ( (v1 & 8) != 0 )
  {
    if ( (v1 & 1) != 0 )
    {
      FsLibRangeTrackReset();
    }
    else
    {
      *((_QWORD *)P + 17) = 0LL;
      P[36] = v1 & 0xFFFFFFFB;
    }
    P[36] &= 0xFFFFFFCD;
  }
  else
  {
    if ( (v1 & 1) != 0 )
      FsLibRangeTrackUninitialize();
    ExFreePoolWithTag(P, 0);
  }
}
