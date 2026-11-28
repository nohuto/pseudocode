/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C00E1110
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C021A63C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceShared @ 0x1C0017F38 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0142E04 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 */

void __fastcall NtfsTrimUsnJournal(_QWORD *a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r12
  char *v9; // rbx
  __int64 v10; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  unsigned int j; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int k; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int m; // eax
  __int64 v24; // r14
  __int64 v25; // r13
  char v26; // cl
  __int64 v27; // rbx
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rbx
  char v32; // cl
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  char v36[7]; // [rsp+41h] [rbp-97h] BYREF
  __int64 v37; // [rsp+48h] [rbp-90h] BYREF
  char v38; // [rsp+50h] [rbp-88h] BYREF
  __int64 v39; // [rsp+58h] [rbp-80h]
  unsigned int v40; // [rsp+60h] [rbp-78h]
  unsigned int v41; // [rsp+64h] [rbp-74h]
  unsigned int v42; // [rsp+68h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-68h] BYREF
  __int64 v44; // [rsp+78h] [rbp-60h]
  unsigned __int64 v45; // [rsp+80h] [rbp-58h]
  unsigned __int64 v46; // [rsp+88h] [rbp-50h]
  __int64 v47; // [rsp+90h] [rbp-48h]
  unsigned __int64 v49; // [rsp+F8h] [rbp+20h]

  v37 = 0LL;
  v7 = a1[8];
  v39 = v7;
  v8 = *(_QWORD *)(v7 + 1992);
  v36[0] = 0;
  v9 = &v38;
  if ( a4 )
    v9 = a4;
  *v9 = 1;
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v7 + 1968); i + *(_QWORD *)(v7 + 1960) + v8 < *(_QWORD *)(a2 + 32); v8 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v12 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v12 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v12);
  if ( v8 == *(_QWORD *)(v7 + 1992) )
  {
    NtfsReleaseCheckpointSynchronization((__int64)a1, v7, 19);
    *v9 = 0;
    return;
  }
  do
  {
    v13 = 0LL;
    v37 = 0LL;
    NtfsAcquireSharedVcb((__int64)a1, v7, 1);
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 624), 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 2056));
    v14 = (_QWORD *)(v7 + 2040);
    if ( (_QWORD *)*v14 != v14 )
    {
      v15 = (_QWORD *)*v14;
      v16 = *(v15 - 3);
      if ( *(_QWORD *)(v16 + 264) < v8 )
      {
        v37 = *(v15 - 3);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        v13 = v37;
      }
      else
      {
        v13 = 0LL;
        v37 = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 2056));
    ExReleaseResourceLite((PERESOURCE)(v7 + 624));
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 104) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)a1, v13, 1u);
        for ( j = 0; ; ++j )
        {
          v40 = j;
          if ( j >= 2 )
            break;
          v18 = j;
          v19 = a1[j + 5];
          if ( !v19 || v19 == v13 )
            goto LABEL_30;
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 1);
        if ( !*(_QWORD *)(v13 + 104) )
          goto LABEL_32;
        NtfsReleaseFcb((__int64)a1, v13);
        NtfsAcquirePagingResourceExclusive((__int64)a1, v13, 1u);
        for ( k = 0; ; ++k )
        {
          v41 = k;
          if ( k >= 2 )
            break;
          v18 = k;
          v21 = a1[k + 5];
          if ( !v21 || v21 == v13 )
          {
LABEL_30:
            a1[v18 + 5] = v13;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 1);
LABEL_32:
      if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v37);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, v13, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
      ExReleaseResourceLite((PERESOURCE)(v7 + 624));
      v13 = v37;
      NtfsTeardownStructures((__int64)a1, v37, 0LL, 0, v36);
      if ( !v36[0] )
      {
        if ( *(_QWORD *)(v13 + 104) )
        {
          v22 = v13;
          if ( *(_WORD *)v13 != 1794 )
            v22 = *(_QWORD *)(v13 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v22 + 104));
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v42 = m;
              if ( m >= 2 )
                break;
              if ( a1[m + 5] == v13 )
                a1[m + 5] = 0LL;
            }
          }
        }
        NtfsReleaseFcb((__int64)a1, v13);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
  }
  while ( v13 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization((__int64)a1, v7, 19);
  *v9 = 0;
  v24 = *(_QWORD *)(a2 + 544);
  v44 = v24;
  v49 = *(_QWORD *)(v7 + 2016);
  v45 = v49;
  v25 = *(_QWORD *)(v7 + 1960) + 2LL * *(_QWORD *)(v7 + 1968);
  v47 = v25;
  if ( v24 < v25 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
    v26 = *(_BYTE *)(v7 + 480);
    *(_QWORD *)(v7 + 320) -= v24 >> v26;
    *(_QWORD *)(v7 + 320) += v25 >> v26;
    *(_QWORD *)(a2 + 544) = v25;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 2822564LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 2822564LL);
    }
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  }
  v27 = ((v8 + *(unsigned int *)(v7 + 472)) >> *(_BYTE *)(v7 + 480)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1992) - *(_QWORD *)(v7 + 2016);
  v28 = -1LL;
  do
  {
    v29 = NtfsDeleteAllocationForward(a1, *(_QWORD *)(a2 + 264), a2, v28 + 1, v27);
    v28 = v29;
    if ( v29 < v27 )
    {
      v35 = ((v29 + 1) << *(_BYTE *)(v7 + 480)) - *(_QWORD *)(v7 + 1992);
      v37 = v35;
      if ( v35 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v35, 0);
    }
  }
  while ( v28 < v27 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  v30 = *(_QWORD *)(a2 + 456);
  if ( v30 > v25 )
    v31 = *(_QWORD *)(v7 + 1968);
  else
    v31 = v25 - v30;
  v44 = v31;
  v32 = *(_BYTE *)(v7 + 480);
  *(_QWORD *)(v7 + 320) -= *(__int64 *)(a2 + 544) >> v32;
  *(_QWORD *)(v7 + 320) += v31 >> v32;
  *(_QWORD *)(a2 + 544) = v31;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1992) - *(_QWORD *)(v7 + 2016);
  NtfsPurgeCacheSection(FileOffset.QuadPart, a2, &FileOffset, v8 - *(_DWORD *)(v7 + 1992), 0);
  v33 = v8 & 0xFFFFFFFFFFC00000uLL;
  v46 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v33 -= 0x400000LL;
    v46 = v33;
  }
  if ( v33 == *(_QWORD *)(v7 + 2016) )
  {
    v34 = v49;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v7 + 2016) = v33;
    v34 = v33;
    v45 = v33;
  }
  *(_QWORD *)(v7 + 1992) = v8;
  if ( v34 != *(_QWORD *)(v7 + 2016) )
    *(_QWORD *)(v7 + 2016) = v34;
  if ( v31 != *(_QWORD *)(a2 + 544) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
    *(_QWORD *)(v7 + 320) += (v31 >> *(_BYTE *)(v7 + 480)) - (v25 >> *(_BYTE *)(v7 + 480));
    *(_QWORD *)(a2 + 544) = v31;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
  NtfsPurgeFileRecordCache((__int64)a1);
}
