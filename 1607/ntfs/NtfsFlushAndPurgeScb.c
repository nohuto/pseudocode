/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C01023B0
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01020C8 (NtfsSetValidDataLengthInfo.c)
 *     NtOfsFlushAttribute @ 0x1C01FFC40 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C0003F28 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001C15C (NtfsReleaseExclusiveFcbList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(_QWORD *a1, __int64 a2)
{
  bool v4; // si
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  _IO_STATUS_BLOCK v11[2]; // [rsp+30h] [rbp-28h] BYREF

  v11[0].Pointer = 0LL;
  v11[0].Information = 0LL;
  v4 = (*(_DWORD *)(a1[8] + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v6, a2, 1u);
      NtfsReleaseExclusiveFcbList((__int64)a1);
      if ( a1[4] )
        NtfsReleaseSharedResources((__int64)a1, v7, v8);
    }
    NtfsPurgeFileRecordCache((__int64)a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(v9, a2, 0LL, 0, v11, 0);
    NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&v11[0].0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
        v10 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
      else
        v10 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v10);
    }
  }
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return (unsigned int)v11[0].Status;
}
