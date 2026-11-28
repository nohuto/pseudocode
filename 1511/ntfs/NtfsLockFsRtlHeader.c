/*
 * XREFs of NtfsLockFsRtlHeader @ 0x1C0017890
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsCachedRead @ 0x1C0014F4C (NtfsCachedRead.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0018000 (NtfsCacheCoherencyFlush.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsLockFsRtlHeader(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = FsRtlAcquireEofLock(a2 + 104);
  if ( a1 )
    *(_QWORD *)(a1 + 56) = a2;
  return result;
}
