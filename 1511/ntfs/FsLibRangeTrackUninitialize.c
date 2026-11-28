/*
 * XREFs of FsLibRangeTrackUninitialize @ 0x1C01F38B8
 * Callers:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0005E08 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsUsnDeleteRangeTrack @ 0x1C004C450 (NtfsUsnDeleteRangeTrack.c)
 *     NtfsUsnTrackRanges @ 0x1C00AB93C (NtfsUsnTrackRanges.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C0104ECC (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 *     NtfsDeleteUsnWorker @ 0x1C01EA7F0 (NtfsDeleteUsnWorker.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C01F3640 (FsLibRangeTrackPromoteChunkSize.c)
 *     FsLibRangeTrackReset @ 0x1C01F3888 (FsLibRangeTrackReset.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibRangeTrackUninitialize(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * i + 16);
      if ( v3 )
      {
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 16));
        if ( *(_DWORD *)(a1 + 4) > 1u )
          ExFreePoolWithTag((PVOID)v3, 0);
      }
    }
    if ( *(_DWORD *)(a1 + 4) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
