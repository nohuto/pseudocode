/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C01045B0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C020B8E8 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationForward @ 0x1C00A003C (NtfsDeleteAllocationForward.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0114EE8 (NtfsFreeFcbUsnRecord.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r12
  char *v9; // r13
  __int64 v10; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // r13
  char v28; // cl
  __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  char v34; // cl
  __int64 v35; // r8
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // [rsp+28h] [rbp-B0h]
  char v40[7]; // [rsp+41h] [rbp-97h] BYREF
  __int64 v41; // [rsp+48h] [rbp-90h] BYREF
  char v42; // [rsp+50h] [rbp-88h] BYREF
  __int64 v43; // [rsp+58h] [rbp-80h]
  unsigned int v44; // [rsp+60h] [rbp-78h]
  LARGE_INTEGER FileOffset; // [rsp+68h] [rbp-70h] BYREF
  __int64 v46; // [rsp+70h] [rbp-68h]
  unsigned __int64 v47; // [rsp+78h] [rbp-60h]
  unsigned __int64 v48; // [rsp+80h] [rbp-58h]
  __int64 v49; // [rsp+88h] [rbp-50h]
  __int64 v50; // [rsp+90h] [rbp-48h]
  unsigned __int64 v52; // [rsp+F8h] [rbp+20h]

  v41 = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  v43 = v7;
  v8 = *(_QWORD *)(v7 + 1992);
  v40[0] = 0;
  v9 = &v42;
  if ( a4 )
    v9 = a4;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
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
    NtfsReleaseCheckpointSynchronization(a1, v7, 19);
    *v9 = 0;
    return;
  }
  do
  {
    v13 = 0LL;
    v41 = 0LL;
    NtfsAcquireSharedVcb(a1, v7, 1);
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 624), 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 2056));
    v14 = (_QWORD *)(v7 + 2040);
    if ( (_QWORD *)*v14 != v14 )
    {
      v15 = *v14 - 32LL;
      v50 = v15;
      v16 = *(_QWORD *)(v15 + 8);
      if ( *(_QWORD *)(v16 + 264) < v8 )
      {
        v41 = *(_QWORD *)(v15 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 28));
        v13 = v41;
      }
      else
      {
        v13 = 0LL;
        v41 = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 2056));
    ExReleaseResourceLite((PERESOURCE)(v7 + 624));
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v17, v13, 1u);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v13, 0LL, 1);
        if ( !*(_QWORD *)(v13 + 104) )
          goto LABEL_28;
        NtfsReleaseFcb(a1, v13, v18);
        NtfsAcquirePagingResourceExclusive(v19, v13, 1u);
        v20 = 0;
        v44 = 0;
        while ( v20 < 2 )
        {
          v21 = *(_QWORD *)(a1 + 8LL * v20 + 40);
          if ( !v21 || v21 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * v20 + 40) = v13;
            break;
          }
          v44 = ++v20;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 1);
LABEL_28:
      if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, &v41);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v13, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges((_DWORD *)a1, v22, v23);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v7 + 624), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
      ExReleaseResourceLite((PERESOURCE)(v7 + 624));
      v13 = v41;
      NtfsTeardownStructures(a1, v41, 0LL, 0, v40);
      if ( !v40[0] )
      {
        if ( *(_QWORD *)(v13 + 104) )
        {
          v25 = v13;
          if ( *(_WORD *)v13 != 1794 )
            v25 = *(_QWORD *)(v13 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v25 + 104));
        }
        NtfsReleaseFcb(a1, v13, v24);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
  }
  while ( v13 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization(a1, v7, 19);
  *v9 = 0;
  v26 = *(_QWORD *)(a2 + 536);
  v46 = v26;
  v52 = *(_QWORD *)(v7 + 2016);
  v47 = v52;
  v27 = *(_QWORD *)(v7 + 1960) + 2LL * *(_QWORD *)(v7 + 1968);
  v49 = v27;
  if ( v26 < v27 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
    v28 = *(_BYTE *)(v7 + 480);
    *(_QWORD *)(v7 + 320) -= v26 >> v28;
    *(_QWORD *)(v7 + 320) += v27 >> v28;
    *(_QWORD *)(a2 + 536) = v27;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2822496LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822496LL);
    }
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  }
  v29 = ((v8 + *(unsigned int *)(v7 + 472)) >> *(_BYTE *)(v7 + 480)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1992) - *(_QWORD *)(v7 + 2016);
  v30 = -1LL;
  do
  {
    v31 = NtfsDeleteAllocationForward(a1, *(_FILE_OBJECT **)(a2 + 264), (struct _CC_FILE_SIZES *)a2, v30 + 1, v29, v39);
    v30 = v31;
    if ( v31 < v29 )
    {
      v38 = ((v31 + 1) << *(_BYTE *)(v7 + 480)) - *(_QWORD *)(v7 + 1992);
      v50 = v38;
      if ( v38 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v38, 0);
    }
  }
  while ( v30 < v29 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  v32 = *(_QWORD *)(a2 + 456);
  if ( v32 > v27 )
    v33 = *(_QWORD *)(v7 + 1968);
  else
    v33 = v27 - v32;
  v46 = v33;
  v34 = *(_BYTE *)(v7 + 480);
  *(_QWORD *)(v7 + 320) -= *(__int64 *)(a2 + 536) >> v34;
  *(_QWORD *)(v7 + 320) += v33 >> v34;
  *(_QWORD *)(a2 + 536) = v33;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1992) - *(_QWORD *)(v7 + 2016);
  NtfsPurgeCacheSection(FileOffset.QuadPart, a2, &FileOffset, v8 - *(_DWORD *)(v7 + 1992), 0);
  v36 = v8 & 0xFFFFFFFFFFC00000uLL;
  v48 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v36 -= 0x400000LL;
    v48 = v36;
  }
  if ( v36 == *(_QWORD *)(v7 + 2016) )
  {
    v37 = v52;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v7 + 2016) = v36;
    v37 = v36;
    v47 = v36;
  }
  *(_QWORD *)(v7 + 1992) = v8;
  if ( v37 != *(_QWORD *)(v7 + 2016) )
    *(_QWORD *)(v7 + 2016) = v37;
  if ( v33 != *(_QWORD *)(a2 + 536) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
    *(_QWORD *)(v7 + 320) += (v33 >> *(_BYTE *)(v7 + 480)) - (v27 >> *(_BYTE *)(v7 + 480));
    *(_QWORD *)(a2 + 536) = v33;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 784));
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v35);
  NtfsPurgeFileRecordCache(a1);
}
