/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x1C011FE54
 * Callers:
 *     NtfsMarkHandle @ 0x1C011F5B4 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0103C08 (NtfsFreeFcbUsnRecord.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(_DWORD *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 240) == 128;
  v5 = *(_QWORD *)(a2 + 168);
  v10 = v5;
  if ( !v3 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 2657308);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2657308LL);
  }
  result = *(unsigned __int16 *)(a2 + 444);
  if ( (result & 0x4000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103362, 2657323);
    NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 2657323LL);
  }
  if ( (_BYTE)result )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741217, 2657333);
    NtfsRaiseStatusInternal((__int64)a1, -1073741217, 0, 0, 2657333LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 264) )
    {
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v5, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      v9 = *(_QWORD *)(v5 + 208);
      *(_QWORD *)(v5 + 208) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      if ( v9 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 88) + 216LL), v9);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      NtfsFreeFcbUsnRecord((__int64)a1, &v10);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 496) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 280) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) + 6312LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 88) + 252LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x10000u);
    result = NtfsPreloadAllocation((__int64)a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  }
  *(_DWORD *)(a3 + 4) |= 0x100u;
  return result;
}
