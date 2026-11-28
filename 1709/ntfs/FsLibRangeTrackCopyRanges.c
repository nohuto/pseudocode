/*
 * XREFs of FsLibRangeTrackCopyRanges @ 0x1C0226ED0
 * Callers:
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C014BB34 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C0227984 (FsLibRangeTrackPromoteChunkSize.c)
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C0226864 (FsLibRangeTrackAddEntryByChunk.c)
 */

char __fastcall FsLibRangeTrackCopyRanges(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 i; // r15
  __int64 v7; // rbp
  ULONG v8; // esi
  ULONG j; // edx
  LONGLONG Vbn[2]; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG SectorCount; // [rsp+78h] [rbp+10h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  for ( i = a3; (unsigned int)v3 < *(_DWORD *)a2; v3 = (unsigned int)(v3 + 1) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24 * v3 + 16);
    if ( v7 )
    {
      v8 = 0;
      for ( j = 0; FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v7 + 16), j, Vbn, &Lbn, &SectorCount); j = v8 )
      {
        if ( Lbn != -1
          && !FsLibRangeTrackAddEntryByChunk(
                a1,
                (**(_QWORD **)(v7 + 8) + Vbn[0]) / i,
                (Vbn[0] + **(_QWORD **)(v7 + 8) + i + SectorCount - 1) / i - (**(_QWORD **)(v7 + 8) + Vbn[0]) / i) )
        {
          return 0;
        }
        ++v8;
      }
    }
  }
  return 1;
}
