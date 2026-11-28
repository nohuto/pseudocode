/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x1C0139908
 * Callers:
 *     NtfsMarkHandle @ 0x1C0139028 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(_DWORD *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  __int64 v5; // rdi
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_DWORD *)(a2 + 240) == 128;
  v5 = *(_QWORD *)(a2 + 168);
  v12 = v5;
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 2657295LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 2657295LL);
  }
  result = *(unsigned __int16 *)(a2 + 444);
  if ( (result & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 2657310LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103362, 0, 0, 2657310LL);
  }
  if ( (_BYTE)result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000025F, 2657320LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741217, 0, 0, 2657320LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 272) )
    {
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v5, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsWriteUsnJournalChanges(a1, v9, v10);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      v11 = *(_QWORD *)(v5 + 208);
      *(_QWORD *)(v5 + 208) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      if ( v11 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 88) + 224LL), v11);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      NtfsFreeFcbUsnRecord((__int64)a1, &v12);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 496) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 288) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 288) + 16LL) + 6368LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 88) + 260LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x10000u);
    result = NtfsPreloadAllocation((__int64)a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x100u);
  return result;
}
