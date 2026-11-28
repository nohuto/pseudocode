/*
 * XREFs of NtfsIterateMft @ 0x1C00A04D4
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0042554 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 *     NtfsEnumerateUsnData @ 0x1C01B4764 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C01B7848 (NtfsLookupStreamFromCluster.c)
 *     NtfsCleanMftMetadata @ 0x1C01C7DDC (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C01CC490 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsPerformPrefetch @ 0x1C0007D7C (NtfsPerformPrefetch.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BFC2C (NtfsUpdateScbSnapshots.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsIterateMft(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r8
  _QWORD *v11; // rbx
  int v12; // eax
  unsigned int v13; // r8d
  _QWORD *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ecx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  void *v22; // rcx
  int v23; // eax
  unsigned __int32 v24; // ebx
  __int64 v26; // r8
  void *v27; // rcx
  char v28; // [rsp+31h] [rbp-57h]
  int v29; // [rsp+34h] [rbp-54h]
  int v30; // [rsp+34h] [rbp-54h]
  int v31; // [rsp+38h] [rbp-50h]

  v28 = 0;
  v31 = 0x40000 - ((*a3 << *(_BYTE *)(a2 + 484)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v24 = -1073741749;
      if ( !NtfsStatusDebugFlags )
        return v24;
      v26 = 1508623LL;
      goto LABEL_53;
    }
    v6 = *(_QWORD *)(a1 + 72);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 68) )
        break;
    }
    while ( *(_DWORD *)(a1 + 256) )
    {
      v27 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v27 )
      {
        CcUnpinData(v27);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2232), *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1901638LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901638LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      if ( (v7 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v7 | 0x10000;
        v28 = 1;
      }
      v8 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
      if ( v31 || (v8 & 0x3FFFF) == 0 )
      {
        v13 = 0x40000;
        if ( v31 )
          v13 = v31;
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL), v8, v13);
        v31 = 0;
      }
      v29 = NtfsTryOpenFcb(a1, a2, *(_QWORD *)a3);
      if ( v29 >= 0 )
      {
        v29 = _guard_dispatch_icall_fptr();
        if ( v29 >= 0 )
        {
          v9 = *(_QWORD *)(a1 + 64);
          if ( (*(_DWORD *)(a1 + 12) & 0x80000) == 0 )
          {
            if ( *(_QWORD *)(a1 + 216) )
              NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            while ( 1 )
            {
              v11 = (_QWORD *)(a1 + 128);
              if ( (_QWORD *)*v11 == v11 )
                break;
              v14 = (_QWORD *)(*v11 - 16LL);
              NtfsAcquireExclusiveScbEx(a1, v14[4], 1);
              v16 = *v14;
              v17 = (_QWORD *)v14[1];
              if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v17 != v14 )
                __fastfail(3u);
              *v17 = v16;
              *(_QWORD *)(v16 + 8) = v17;
              v18 = v14[4];
              v19 = *(_DWORD *)(v18 + 596);
              if ( *(_DWORD *)(v18 + 592) > v19 )
                *(_DWORD *)(v18 + 592) = v19;
              *(_DWORD *)(v14[4] + 596LL) = -1;
              NtfsReleaseFcb(a1, *(_QWORD *)(v14[4] + 168LL), v15);
              v20 = v14[2];
              v21 = (_QWORD *)v14[3];
              if ( *(_QWORD **)(v20 + 8) != v14 + 2 || (_QWORD *)*v21 != v14 + 2 )
                __fastfail(3u);
              *v21 = v20;
              *(_QWORD *)(v20 + 8) = v21;
              if ( *((_DWORD *)v14 + 10) == 32 )
                ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v14);
              else
                ExFreePoolWithTag(v14, 0);
            }
            *(_QWORD *)(a1 + 144) = 0LL;
            if ( !*(_DWORD *)(v9 + 4848) )
            {
              v12 = *(_DWORD *)(a1 + 4);
              if ( (v12 & 0x2000) != 0 )
              {
                *(_DWORD *)(a1 + 4) = v12 & 0xFFFFDFFF;
                NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 40) + 168LL), v10);
              }
            }
            *(_DWORD *)(a1 + 4) &= ~0x2000u;
            NtfsUpdateScbSnapshots(a1);
          }
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1508652LL);
      v29 = -1073741202;
    }
    if ( v28 )
      *(_DWORD *)(a1 + 8) &= ~0x10000u;
    while ( *(_DWORD *)(a1 + 256) )
    {
      v22 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v22 )
      {
        CcUnpinData(v22);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    if ( v29 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      v23 = v29;
      if ( v29 == -1073741275 )
        v23 = 0;
      v30 = v23;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v24 = v30;
      if ( v30 < 0 )
        return v24;
      ++*(_QWORD *)a3;
    }
  }
  v24 = -1073741536;
  if ( NtfsStatusDebugFlags )
  {
    v26 = 1508633LL;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
  }
  return v24;
}
