/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C001D690
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0005630 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C001CCBC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0025720 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 * Callees:
 *     FsLibUnlockRangeShared @ 0x1C001D5F8 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C001D708 (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRange @ 0x1C0053560 (FsLibUnlockRange.c)
 */

char __fastcall NtfsReleaseRangeInternal(int *a1)
{
  char v2; // di
  int v3; // ecx
  int v4; // eax

  v2 = 1;
  v3 = *a1;
  if ( (v3 & 3) == 3 )
  {
    v4 = FsLibUnlockRange(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v3 & 1) != 0 )
  {
    v4 = FsLibUnlockRangeShared(*((__int64 **)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v3 & 2) != 0 )
  {
    v4 = FsLibUnlockRangeExclusive(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else
  {
    v4 = -1073741698;
  }
  if ( v4 < 0 )
    return 0;
  *a1 &= 0xFFFFFFFC;
  return v2;
}
