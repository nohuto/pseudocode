/*
 * XREFs of NtfsFlushUserStream @ 0x1C00A180C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0046370 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F6F4C (NtfsPerformOptimisticFlush.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 * Callees:
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C0003F28 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  __int64 v12; // rcx
  _QWORD **v13; // r14
  struct _ERESOURCE *v14; // rcx
  __int64 v16; // rcx
  char v17; // r15
  __int64 i; // rdi
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  _IO_STATUS_BLOCK v25; // [rsp+48h] [rbp-40h] BYREF

  v9 = 0;
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, 0LL);
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x1000000u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168)
                                                                                             + 96LL)
                                                                                 + 64LL));
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16) )
      NtfsAcquireResourceExclusive(v10, a2, 1u);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 196));
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    v9 = 0;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsCoherencyFlushAndPurgeCache(v12, a2, a3, a4, &v25, 1u);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v13 = (_QWORD **)(a1 + 112), *v13 == v13)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2184LL))
      || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v14 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
        else
          v14 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v14);
      }
    }
    else
    {
      v17 = 0;
      i = 0LL;
      if ( NtfsAcquireResourceExclusive(v16, *(_QWORD *)(a2 + 168), 0) )
      {
        v17 = 1;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      }
      else
      {
        v19 = *v13;
        for ( i = (__int64)(*v13 - 9); ; i = (__int64)(v19 - 9) )
        {
          v20 = *(_QWORD *)(a2 + 168);
          do
          {
            v21 = *(_QWORD *)(v20 + 296);
            if ( v21 && (v22 = *(_QWORD *)(v21 + 48)) != 0 )
              v20 = *(_QWORD *)(v22 + 8);
            else
              v20 = 0LL;
          }
          while ( v20 != i && v20 );
          if ( !v20 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 624LL));
            v9 = 1;
            ++*(_DWORD *)(i + 28);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 624LL));
            NtfsReleaseFcb(a1, i);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            goto LABEL_36;
          }
          v19 = (_QWORD *)*v19;
          if ( v19 == v13 )
            break;
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
        i = 0LL;
      }
LABEL_36:
      if ( v17 )
      {
        v23 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v23 == 1794 )
          v24 = (struct _ERESOURCE *)(*(_QWORD *)(v23 + 96) + 64LL);
        else
          v24 = *(struct _ERESOURCE **)(v23 + 8);
        ExReleaseResourceLite(v24);
      }
      if ( v9 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 624LL));
        --*(_DWORD *)(i + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 624LL));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  }
  return (unsigned int)v25.Status;
}
