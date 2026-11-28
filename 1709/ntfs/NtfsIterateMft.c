/*
 * XREFs of NtfsIterateMft @ 0x1C00A08F0
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046BE4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsQueryFileLayout @ 0x1C00A0008 (NtfsQueryFileLayout.c)
 *     NtfsEnumerateUsnData @ 0x1C01C72A0 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C78E4 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01C9AA8 (NtfsLookupStreamFromCluster.c)
 *     NtfsCleanMftMetadata @ 0x1C01DB78C (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01DFF50 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C00098BC (NtfsPerformPrefetch.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CC60 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, _QWORD, __int64),
        __int64 a6)
{
  _QWORD *v6; // rsi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  int v13; // r12d
  __int64 v14; // rdi
  __int64 v15; // rdx
  _QWORD *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  _QWORD *i; // rdi
  _QWORD *v20; // rsi
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // r14
  __int64 v28; // rax
  void *v29; // rcx
  unsigned int v30; // edi
  void *v32; // rcx
  char v33; // [rsp+31h] [rbp-57h]
  int v34; // [rsp+34h] [rbp-54h]
  unsigned int v35; // [rsp+38h] [rbp-50h]

  v6 = a3;
  v33 = 0;
  v35 = 0x40000 - (((*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484)) & 0x3FFFF);
  while ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    v9 = *(_QWORD *)(a1 + 72);
    if ( v9 && *(_BYTE *)(v9 + 68) )
    {
      v30 = -1073741536;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1508878LL);
      return v30;
    }
    while ( *(_DWORD *)(a1 + 256) )
    {
      v32 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v32 )
      {
        CcUnpinData(v32);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2232), (*(_DWORD *)(a1 + 8) & 1) != 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901642LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901642LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1508897LL);
      v13 = -1073741202;
      v34 = -1073741202;
      goto LABEL_50;
    }
    v10 = *(_DWORD *)(a1 + 8);
    if ( (v10 & 0x10000) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v10 | 0x10000;
      v33 = 1;
    }
    v11 = (*v6 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
    v12 = v35;
    if ( v35 )
      goto LABEL_27;
    if ( (v11 & 0x3FFFF) == 0 )
    {
      v12 = 0x40000;
LABEL_27:
      NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL), v11, v12);
      v35 = 0;
    }
    v13 = NtfsTryOpenFcb(a1, a2, *v6);
    v34 = v13;
    if ( v13 >= 0 )
    {
      v13 = a5(a1, 0LL, a6);
      v34 = v13;
      if ( v13 >= 0 )
      {
        v14 = *(_QWORD *)(a1 + 64);
        if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
        {
          if ( *(_QWORD *)(a1 + 216) )
            NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          while ( 1 )
          {
            v16 = (_QWORD *)(a1 + 128);
            if ( (_QWORD *)*v16 == v16 )
              break;
            v20 = (_QWORD *)(*v16 - 16LL);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v20[4], 1);
            v21 = *v20;
            v22 = (_QWORD *)v20[1];
            if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v22 != v20 )
              __fastfail(3u);
            *v22 = v21;
            *(_QWORD *)(v21 + 8) = v22;
            v23 = v20[4];
            v24 = *(_DWORD *)(v23 + 604);
            if ( *(_DWORD *)(v23 + 600) > v24 )
              *(_DWORD *)(v23 + 600) = v24;
            *(_DWORD *)(v20[4] + 604LL) = -1;
            NtfsReleaseFcb(a1, *(_QWORD *)(v20[4] + 168LL));
            v25 = v20[2];
            v26 = (_QWORD *)v20[3];
            if ( *(_QWORD **)(v25 + 8) != v20 + 2 || (_QWORD *)*v26 != v20 + 2 )
              __fastfail(3u);
            *v26 = v25;
            *(_QWORD *)(v25 + 8) = v26;
            if ( *((_DWORD *)v20 + 10) == 32 )
              ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsDeallocatedRecordsLookasideList, v20);
            else
              ExFreePoolWithTag(v20, 0);
          }
          *(_QWORD *)(a1 + 144) = 0LL;
          if ( !*(_DWORD *)(v14 + 4848) )
          {
            v17 = *(_DWORD *)(a1 + 4);
            if ( (v17 & 0x2000) != 0 )
            {
              *(_DWORD *)(a1 + 4) = v17 & 0xFFFFDFFF;
              NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL));
            }
          }
          *(_DWORD *)(a1 + 4) &= ~0x2000u;
          for ( i = NtfsFindRollbackStructByType((_QWORD *)(a1 + 240), v15, 0LL);
                i;
                i = NtfsFindRollbackStructByType((_QWORD *)(a1 + 240), v18, (__int64)i) )
          {
            v27 = i[10];
            if ( v27 )
            {
              i[3] = *(_QWORD *)(v27 + 24);
              v28 = *(_QWORD *)(v27 + 176);
              if ( v27 == *(_QWORD *)(v28 + 48) || v27 == *(_QWORD *)(v28 + 200) )
              {
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v27 + 608), 0LL);
                FsRtlTruncateLargeMcb((PLARGE_MCB)(v27 + 640), 0LL);
              }
              i[4] = *(_QWORD *)(v27 + 32);
              i[5] = *(_QWORD *)(v27 + 40);
              i[6] = *(_QWORD *)(v27 + 448);
              i[7] = *(_QWORD *)(v27 + 456);
              if ( (*(_DWORD *)(*(_QWORD *)(v27 + 168) + 4LL) & 4) != 0 )
              {
                i[8] = 0x7FFFFFFFFFFFFFFFLL;
                i[9] = 0LL;
              }
              *((_DWORD *)i + 22) = *(_DWORD *)(v27 + 184) & 0x208;
            }
          }
          v6 = a3;
        }
      }
    }
LABEL_50:
    if ( v33 )
      *(_DWORD *)(a1 + 8) &= ~0x10000u;
    while ( *(_DWORD *)(a1 + 256) )
    {
      v29 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v29 )
      {
        CcUnpinData(v29);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    if ( v13 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      if ( v13 == -1073741275 )
        v34 = 0;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v30 = v34;
      if ( v34 < 0 )
        return v30;
      ++*v6;
    }
  }
  v30 = -1073741749;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1508868LL);
  return v30;
}
