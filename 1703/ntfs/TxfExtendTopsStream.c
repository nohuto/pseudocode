/*
 * XREFs of TxfExtendTopsStream @ 0x1C004CC18
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C01F174C (TxfAllocateTopsRange.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280 (NtfsReleaseQuotaControlIfOwned.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 */

void __fastcall TxfExtendTopsStream(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 v8; // r8
  SIZE_T v9; // rbx
  char *PoolWithTag; // rsi
  char *v11; // rdi
  char *v12; // rbx
  int v13; // r9d
  int v14; // ecx
  struct _CC_FILE_SIZES *v15; // r12
  LARGE_INTEGER AllocationSize; // rbx
  int v17; // edx
  signed __int64 v18; // rcx
  bool v19; // zf
  signed __int64 v20; // r12
  __int64 v21; // r8
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // rax
  int v24; // r8d
  signed __int64 v25; // rdx
  signed __int64 v26; // rcx
  bool v27; // zf
  signed __int64 v28; // rcx
  unsigned __int64 v29; // rax
  int v30; // r9d
  LARGE_INTEGER StartOffset; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-60h] BYREF
  __int64 v33; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+10h]
  int v36; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v33 = *(_QWORD *)(a2 + 280);
  v5 = v33;
  v6 = a3;
  v7 = (unsigned __int64)a3 << 12;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v33 + 168) + 104LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v33 + 16));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v33 + 16), 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v33, 0);
  if ( v7 > *(_QWORD *)(v33 + 24) )
  {
    v9 = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x62547854u);
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x62547854u);
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x62547854u);
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v12, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v12[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v11;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v12;
    NtfsAddAllocation(
      a1,
      ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + v7) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL))
    - ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL)),
      0,
      0LL);
    v14 = *(_DWORD *)(v5 + 184);
    v15 = (struct _CC_FILE_SIZES *)(v5 + 24);
    if ( (v14 & 0x20000) == 0 || *(_QWORD *)(v5 + 32) >= v15->AllocationSize.QuadPart )
      goto LABEL_38;
    AllocationSize = *(LARGE_INTEGER *)(v5 + 448);
    if ( v15->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v15->AllocationSize;
    if ( AllocationSize.QuadPart <= *(_QWORD *)(v5 + 40) )
    {
LABEL_38:
      *(_QWORD *)(v5 + 32) = v15->AllocationSize.QuadPart;
      LOBYTE(v13) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v13, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v15);
      v22 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v22;
      v35 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v22;
      while ( v22.QuadPart <= v35 )
      {
        v23.QuadPart = v22.QuadPart + 4095;
        EndOffset = v23;
        if ( v23.QuadPart > v35 )
          v23.QuadPart = v35;
        EndOffset = v23;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 264), &StartOffset, &EndOffset, 1u);
        v22.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v36 = v35 + 1;
      FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144, v21);
      if ( (*(_DWORD *)(v5 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3416115LL);
      v24 = *(_DWORD *)(v5 + 184);
      if ( (v24 & 0x20000) == 0 )
        goto LABEL_65;
      v25 = *(_QWORD *)(v5 + 448);
      v26 = *(_QWORD *)(v5 + 32);
      if ( v25 < v26 )
      {
        v27 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_60;
      }
      if ( *(_QWORD *)(v5 + 40) > v26 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) || v26 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v24 & 0x200) == 0 )
          {
LABEL_63:
            v29 = *(_QWORD *)(v5 + 32);
LABEL_64:
            *(_QWORD *)(v5 + 448) = v29;
            goto LABEL_65;
          }
          v27 = v25 == v26;
LABEL_60:
          if ( !v27 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416115LL);
          goto LABEL_63;
        }
        v28 = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v28 < v25 )
        {
          if ( (v24 & 0x200) != 0 && v25 != v28 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416115LL);
          v29 = (*(_QWORD *)(v5 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_64;
        }
      }
LABEL_65:
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
      FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL),
        &FileOffset,
        v36 - FileOffset.LowPart,
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 3416128LL);
        NtfsRaiseStatusInternal(a1, IoStatus.Status, *(_QWORD *)(v5 + 168) + 8, *(_QWORD *)(v5 + 168), 3416128LL);
      }
      LOBYTE(v30) = 1;
      NtfsWriteFileSizes(a1, v5, 0, v30, 1, 1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL));
      NtfsPurgeFileRecordCache(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
      *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
      *(_DWORD *)(a2 + 304) = a3;
      *(_DWORD *)(a2 + 320) = a3;
      *(_DWORD *)(a2 + 336) = a3;
      goto LABEL_4;
    }
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3416006LL);
    v17 = *(_DWORD *)(v5 + 184);
    if ( (v17 & 0x20000) != 0 )
    {
      v18 = *(_QWORD *)(v5 + 448);
      if ( v18 < AllocationSize.QuadPart )
      {
        v19 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_33;
      }
      if ( *(_QWORD *)(v5 + 40) > AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
        {
          if ( AllocationSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v17 & 0x200) != 0 && v18 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416006LL);
            *(_QWORD *)(v5 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v20 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v20 < v18 )
            {
              if ( (v17 & 0x200) != 0 && v18 != v20 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416006LL);
              *(_QWORD *)(v5 + 448) = v20;
            }
            v15 = (struct _CC_FILE_SIZES *)(v5 + 24);
          }
          goto LABEL_37;
        }
        if ( (v17 & 0x200) == 0 )
          goto LABEL_36;
        v19 = v18 == AllocationSize.QuadPart;
LABEL_33:
        if ( !v19 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416006LL);
LABEL_36:
        *(LARGE_INTEGER *)(v5 + 448) = AllocationSize;
      }
    }
LABEL_37:
    *(LARGE_INTEGER *)(v5 + 40) = AllocationSize;
    goto LABEL_38;
  }
LABEL_4:
  NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v8);
}
