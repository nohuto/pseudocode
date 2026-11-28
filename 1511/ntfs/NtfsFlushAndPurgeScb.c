/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C00FC0B4
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtOfsFlushAttribute @ 0x1C01EAD54 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001597C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00182BC (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _ERESOURCE *v7; // rcx
  _IO_STATUS_BLOCK v9[2]; // [rsp+30h] [rbp-28h] BYREF

  v9[0].Pointer = 0LL;
  v9[0].Information = 0LL;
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
    NtfsCoherencyFlushAndPurgeCache(v6, a2, 0LL, 0, v9, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v9[0].0);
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
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return (unsigned int)v9[0].Status;
}
