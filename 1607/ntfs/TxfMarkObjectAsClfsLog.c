/*
 * XREFs of TxfMarkObjectAsClfsLog @ 0x1C014310C
 * Callers:
 *     NtfsMarkHandle @ 0x1C0142848 (NtfsMarkHandle.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsn @ 0x1C00FB710 (LfsFlushToLsn.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0113B20 (NtfsFreeFcbUsnRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall TxfMarkObjectAsClfsLog(__int64 a1, __int64 a2, __int64 a3)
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2657389LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2657389LL);
  }
  result = *(unsigned __int16 *)(a2 + 444);
  if ( (result & 0x4000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 2657404LL);
    NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 2657404LL);
  }
  if ( (_BYTE)result )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000025F, 2657414LL);
    NtfsRaiseStatusInternal(a1, -1073741217, 0, 0, 2657414LL);
  }
  if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(v5 + 264) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v5, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache(a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      v9 = *(_QWORD *)(v5 + 208);
      *(_QWORD *)(v5 + 208) = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      if ( v9 )
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v5 + 88) + 224LL), v9);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
      NtfsFreeFcbUsnRecord(a1, &v10);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 96) + 8LL));
    }
    *(_DWORD *)(v5 + 4) |= 0x20000u;
    *(_DWORD *)(a2 + 496) |= 0x400000u;
    if ( *(_QWORD *)(v5 + 280) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 280) + 16LL) + 6320LL) )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 88) + 260LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x10000u);
    result = NtfsPreloadAllocationInternal(a1, a2, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  _InterlockedOr((volatile signed __int32 *)(a3 + 4), 0x100u);
  return result;
}
