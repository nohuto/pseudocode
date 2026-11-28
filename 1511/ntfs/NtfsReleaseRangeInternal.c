/*
 * XREFs of NtfsReleaseRangeInternal @ 0x1C001DA6C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001158 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00032DC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00152E0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0023E20 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x1C0120A7C (NtfsFileLevelTrim.c)
 * Callees:
 *     FsLibUnlockRangeExclusive @ 0x1C001D9A0 (FsLibUnlockRangeExclusive.c)
 *     FsLibUnlockRangeShared @ 0x1C001DADC (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRange @ 0x1C004E720 (FsLibUnlockRange.c)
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
