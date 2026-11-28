/*
 * XREFs of NtfsUnlockFsRtlHeader @ 0x1C001786C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x1C0014F4C (NtfsCachedRead.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00176D8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFastQueryStdInfo @ 0x1C00EA560 (NtfsFastQueryStdInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUnlockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlReleaseEofLock(a2 + 104);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
