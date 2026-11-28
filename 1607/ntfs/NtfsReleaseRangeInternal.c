/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C001F7CC
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001870 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003D8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C00043B0 (NtfsPrepareComplexBuffers.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0016D40 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0025BF0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C01431F4 (NtfsFileLevelTrim.c)
 * Callees:
 *     FsLibUnlockRangeExclusive @ 0x1C00011B0 (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C001F83C (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRange @ 0x1C005241C (FsLibUnlockRange.c)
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
    v4 = FsLibUnlockRangeShared(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2), *((_QWORD *)a1 + 3));
  }
  else if ( (v3 & 2) != 0 )
  {
    v4 = FsLibUnlockRangeExclusive(
           *((KSPIN_LOCK ***)a1 + 1),
           *((_RTL_SPLAY_LINKS **)a1 + 2),
           *((_RTL_SPLAY_LINKS **)a1 + 3));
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
