/*
 * XREFs of NtfsFlushUserStream @ 0x1C00DAD3C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0028214 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00FC1D8 (NtfsPerformOptimisticFlush.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushUserStream(__int64 a1, __int64 a2, LARGE_INTEGER *a3, ULONG a4, char a5)
{
  char v9; // r12
  __int64 v10; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  _QWORD **v12; // r14
  struct _ERESOURCE *v13; // rcx
  __int64 v15; // rcx
  char v16; // r15
  __int64 i; // rdi
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-40h] BYREF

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
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, &IoStatus);
  if ( a5 )
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~0x1000000u;
  if ( IsResourceAcquiredExclusiveLite )
  {
    if ( !*(_QWORD *)(a2 + 16)
      || (v12 = (_QWORD **)(a1 + 112), *v12 == v12)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2176LL))
      || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( !*(_QWORD *)(a2 + 16) )
      {
        if ( *(_WORD *)a2 == 1794 )
          v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
        else
          v13 = *(struct _ERESOURCE **)(a2 + 8);
        ExReleaseResourceLite(v13);
      }
    }
    else
    {
      v16 = 0;
      i = 0LL;
      if ( NtfsAcquireResourceExclusive(v15, *(_QWORD *)(a2 + 168), 0) )
      {
        v16 = 1;
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
      else
      {
        v18 = *v12;
        for ( i = (__int64)(*v12 - 9); ; i = (__int64)(v18 - 9) )
        {
          v19 = *(_QWORD *)(a2 + 168);
          do
          {
            v20 = *(_QWORD *)(v19 + 296);
            if ( v20 && (v21 = *(_QWORD *)(v20 + 48)) != 0 )
              v19 = *(_QWORD *)(v21 + 8);
            else
              v19 = 0LL;
          }
          while ( v19 != i && v19 );
          if ( !v19 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 616LL));
            v9 = 1;
            ++*(_DWORD *)(i + 28);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 616LL));
            NtfsReleaseFcb(a1, i);
            NtfsAcquireExclusiveScbEx(a1, a2, 0);
            NtfsAcquireExclusiveFcb(a1, i, 0LL, 0);
            goto LABEL_36;
          }
          v18 = (_QWORD *)*v18;
          if ( v18 == v12 )
            break;
        }
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
        i = 0LL;
      }
LABEL_36:
      if ( v16 )
      {
        v22 = *(_QWORD *)(a2 + 168);
        if ( *(_WORD *)v22 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 96) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(v22 + 8);
        ExReleaseResourceLite(v23);
      }
      if ( v9 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 616LL));
        --*(_DWORD *)(i + 28);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(i + 88) + 616LL));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  }
  return (unsigned int)IoStatus.Status;
}
