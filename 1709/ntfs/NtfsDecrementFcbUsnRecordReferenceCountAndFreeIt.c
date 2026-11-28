/*
 * XREFs of NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000E178
 * Callers:
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0142E04 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteUsnWorker @ 0x1C021AF80 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x1C0227C08 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(PVOID *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx
  _DWORD *v4; // rcx

  --*((_DWORD *)*a1 + 1);
  v2 = *a1;
  if ( !*((_DWORD *)v2 + 1) )
  {
    v3 = v2[6];
    if ( v3 )
    {
      if ( (*(_DWORD *)(v3 + 144) & 1) != 0 )
        FsLibRangeTrackUninitialize();
      v4 = (_DWORD *)*((_QWORD *)*a1 + 6);
      if ( (v4[36] & 8) == 0 )
        ExFreePoolWithTag(v4, 0);
    }
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
}
