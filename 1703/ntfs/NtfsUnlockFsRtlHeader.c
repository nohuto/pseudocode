/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C000220C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x1C0013E5C (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022264 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlReleaseEofLock(a2 + 104, a2 + 144);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
