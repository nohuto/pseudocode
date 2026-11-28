/*
 * XREFs of NtfsFlushUserStream @ 0x1C00BFA28
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00298AC (TxfFlushStreamForOpenProcessing.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00AA760 (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00080A4 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BFC2C (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00BFCEC (NtfsDeallocateRecordsComplete.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r8
  int v12; // eax
  void *v13; // rcx
  __int64 v14; // r8
  BOOLEAN IsResourceAcquiredExclusiveLite; // r14
  _QWORD **v16; // r14
  struct _ERESOURCE *v17; // rcx
  __int64 v19; // rcx
  char v20; // r15
  __int64 v21; // rsi
  _QWORD *v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rcx
  struct _ERESOURCE *v29; // rcx
  __int64 i; // [rsp+38h] [rbp-50h]
  _IO_STATUS_BLOCK v31; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  v10 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 216) )
      NtfsWriteUsnJournalChanges(a1);
    NtfsCommitCurrentTransaction(a1);
    NtfsDeallocateRecordsComplete(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( !*(_DWORD *)(v10 + 4848) )
    {
      v12 = *(_DWORD *)(a1 + 4);
      if ( (v12 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v12 & 0xFFFFDFFF;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v10 + 40) + 168LL), v11);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    NtfsUpdateScbSnapshots(a1);
  }
  NtfsFreeSnapshotsForFcb(a1, 0LL, (__int64)a3);
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x1000000u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 96LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
      NtfsAcquireResourceExclusive((__int64)v13, a2, 1u);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v14);
    v9 = 0;
  }
  while ( *(_DWORD *)(a1 + 256) )
  {
    v13 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
    if ( v13 )
    {
      CcUnpinData(v13);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
    }
  }
  NtfsCoherencyFlushAndPurgeCache((__int64)v13, a2, a3, a4, &v31, 1u);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v16 = (_QWORD **)(a1 + 112), *v16 == v16)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2232LL))
      || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v17 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
        else
          v17 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v17);
      }
    }
    else
    {
      v20 = 0;
      v21 = 0LL;
      if ( NtfsAcquireResourceExclusive(v19, *(_QWORD *)(a2 + 168), 0) )
      {
        v20 = 1;
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      else
      {
        v22 = *v16;
        v23 = (__int64)(*v16 - 9);
        for ( i = v23; ; i = (__int64)(v22 - 9) )
        {
          v24 = *(_QWORD *)(a2 + 168);
          do
          {
            v25 = *(_QWORD *)(v24 + 304);
            if ( v25 && (v26 = *(_QWORD *)(v25 + 48)) != 0 )
              v24 = *(_QWORD *)(v26 + 8);
            else
              v24 = 0LL;
          }
          while ( v24 != v23 && v24 );
          if ( !v24 )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 624LL), 1u);
            _InterlockedIncrement((volatile signed __int32 *)(v23 + 28));
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v23 + 88) + 624LL));
            v9 = 1;
            v21 = i;
            NtfsReleaseFcb(a1, i, v27);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            v20 = 0;
            goto LABEL_46;
          }
          v22 = (_QWORD *)*v22;
          if ( v22 == v16 )
            break;
          v23 = (__int64)(v22 - 9);
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        v21 = 0LL;
      }
LABEL_46:
      if ( v20 )
      {
        v28 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v28 == 1794 )
          v29 = (struct _ERESOURCE *)(*(_QWORD *)(v28 + 96) + 64LL);
        else
          v29 = *(struct _ERESOURCE **)(v28 + 8);
        ExReleaseResourceLite(v29);
      }
      if ( v9 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v21 + 88) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v21 + 88) + 624LL));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  }
  return (unsigned int)v31.Status;
}
