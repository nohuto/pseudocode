/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C0101360
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01FEC54 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C001B744 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocationForward @ 0x1C009C644 (NtfsDeleteAllocationForward.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0113B20 (NtfsFreeFcbUsnRecord.c)
 */

void __fastcall NtfsTrimUsnJournal(_QWORD *a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r12
  char *v9; // r13
  __int64 v10; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rsi
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // r13
  char v23; // cl
  __int64 v24; // rbx
  __int64 v25; // rsi
  LONGLONG v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx
  char v29; // cl
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // [rsp+28h] [rbp-A0h]
  char v34; // [rsp+41h] [rbp-87h] BYREF
  char v35; // [rsp+42h] [rbp-86h] BYREF
  _QWORD v36[2]; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-68h] BYREF
  __int64 v39; // [rsp+68h] [rbp-60h]
  unsigned __int64 v40; // [rsp+70h] [rbp-58h]
  unsigned __int64 v41; // [rsp+78h] [rbp-50h]
  __int64 v42; // [rsp+80h] [rbp-48h]
  unsigned __int64 v44; // [rsp+E8h] [rbp+20h]

  v36[0] = 0LL;
  v7 = a1[8];
  v36[1] = v7;
  v8 = *(_QWORD *)(v7 + 1944);
  v34 = 0;
  v9 = &v35;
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
    for ( i = *(_QWORD *)(v7 + 1920); i + *(_QWORD *)(v7 + 1912) + v8 < *(_QWORD *)(a2 + 32); v8 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v12 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v12 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v12);
  if ( v8 == *(_QWORD *)(v7 + 1944) )
  {
    NtfsReleaseCheckpointSynchronization((__int64)a1, v7, 19);
    *v9 = 0;
    return;
  }
  do
  {
    v13 = 0LL;
    v36[0] = 0LL;
    NtfsAcquireSharedVcb((__int64)a1, (struct _ERESOURCE *)v7, 1);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 2008));
    v14 = (_QWORD *)(v7 + 1992);
    if ( (_QWORD *)*v14 != v14 )
    {
      v15 = (_QWORD *)*v14;
      v13 = *(v15 - 3);
      if ( *(_QWORD *)(v13 + 256) < v8 )
      {
        v36[0] = *(v15 - 3);
        ++*(_DWORD *)(v13 + 28);
      }
      else
      {
        v13 = 0LL;
        v36[0] = 0LL;
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 2008));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
    if ( v13 )
    {
      if ( *(_QWORD *)(v13 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v16, v13, 1u);
      }
      else
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 1);
        if ( !*(_QWORD *)(v13 + 104) )
          goto LABEL_28;
        NtfsReleaseFcb((__int64)a1, v13);
        NtfsAcquirePagingResourceExclusive(v17, v13, 1u);
        v18 = 0;
        v37 = 0;
        while ( v18 < 2 )
        {
          v19 = a1[v18 + 5];
          if ( !v19 || v19 == v13 )
          {
            a1[v18 + 5] = v13;
            break;
          }
          v37 = ++v18;
        }
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 1);
LABEL_28:
      if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, v36);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption((__int64)a1, v13, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges((__int64)a1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
      --*(_DWORD *)(v13 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 624));
      NtfsTeardownStructures((__int64)a1, v13, 0LL, 0, &v34);
      if ( !v34 )
      {
        if ( *(_QWORD *)(v13 + 104) )
          NtfsReleasePagingResourcePriv(v20, v13);
        NtfsReleaseFcb((__int64)a1, v13);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 2184));
  }
  while ( v13 );
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  NtfsReleaseCheckpointSynchronization((__int64)a1, v7, 19);
  *v9 = 0;
  v21 = *(_QWORD *)(a2 + 536);
  v39 = v21;
  v44 = *(_QWORD *)(v7 + 1968);
  v40 = v44;
  v22 = *(_QWORD *)(v7 + 1912) + 2LL * *(_QWORD *)(v7 + 1920);
  v42 = v22;
  if ( v21 < v22 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 736));
    v23 = *(_BYTE *)(v7 + 480);
    *(_QWORD *)(v7 + 320) -= v21 >> v23;
    *(_QWORD *)(v7 + 320) += v22 >> v23;
    *(_QWORD *)(a2 + 536) = v22;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 736));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 2822591LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 2822591LL);
    }
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  }
  v24 = ((v8 + *(unsigned int *)(v7 + 472)) >> *(_BYTE *)(v7 + 480)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1944) - *(_QWORD *)(v7 + 1968);
  v25 = -1LL;
  do
  {
    v26 = NtfsDeleteAllocationForward(
            (__int64)a1,
            *(_FILE_OBJECT **)(a2 + 264),
            (struct _CC_FILE_SIZES *)a2,
            v25 + 1,
            v24,
            v33);
    v25 = v26;
    if ( v26 < v24 )
    {
      v32 = ((v26 + 1) << *(_BYTE *)(v7 + 480)) - *(_QWORD *)(v7 + 1944);
      v36[0] = v32;
      if ( v32 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v32, 0);
    }
  }
  while ( v25 < v24 );
  NtfsCheckpointCurrentTransaction((__int64)a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 736));
  v27 = *(_QWORD *)(a2 + 456);
  if ( v27 > v22 )
    v28 = *(_QWORD *)(v7 + 1920);
  else
    v28 = v22 - v27;
  v39 = v28;
  v29 = *(_BYTE *)(v7 + 480);
  *(_QWORD *)(v7 + 320) -= *(__int64 *)(a2 + 536) >> v29;
  *(_QWORD *)(v7 + 320) += v28 >> v29;
  *(_QWORD *)(a2 + 536) = v28;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 736));
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1944) - *(_QWORD *)(v7 + 1968);
  NtfsPurgeCacheSection(FileOffset.QuadPart, a2, &FileOffset, v8 - *(_DWORD *)(v7 + 1944), 0);
  v30 = v8 & 0xFFFFFFFFFFC00000uLL;
  v41 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v30 -= 0x400000LL;
    v41 = v30;
  }
  if ( v30 == *(_QWORD *)(v7 + 1968) )
  {
    v31 = v44;
  }
  else
  {
    NtfsFlushAndPurgeScb((int)a1);
    *(_QWORD *)(v7 + 1968) = v30;
    v31 = v30;
    v40 = v30;
  }
  *(_QWORD *)(v7 + 1944) = v8;
  if ( v31 != *(_QWORD *)(v7 + 1968) )
    *(_QWORD *)(v7 + 1968) = v31;
  if ( v28 != *(_QWORD *)(a2 + 536) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 736));
    *(_QWORD *)(v7 + 320) += (v28 >> *(_BYTE *)(v7 + 480)) - (v22 >> *(_BYTE *)(v7 + 480));
    *(_QWORD *)(a2 + 536) = v28;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 736));
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
  NtfsPurgeFileRecordCache((__int64)a1);
}
