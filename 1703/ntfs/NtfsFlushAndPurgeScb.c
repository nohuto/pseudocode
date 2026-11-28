/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C00A8F40
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C011B474 (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtOfsFlushAttribute @ 0x1C020C784 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00080A4 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C00081F8 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  _IO_STATUS_BLOCK v9; // [rsp+30h] [rbp-28h] BYREF

  v9.Pointer = 0LL;
  v9.Information = 0LL;
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1);
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(v6, a2, 0LL, 0, &v9, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v9.0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
        v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
      else
        v7 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v7);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return (unsigned int)v9.Status;
}
