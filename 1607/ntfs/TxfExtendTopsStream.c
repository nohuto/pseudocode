/*
 * XREFs of TxfExtendTopsStream @ 0x1C004B4A8
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C01E0464 (TxfAllocateTopsRange.c)
 *     TxfRedoWriteFile @ 0x1C01F1584 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F6E84 (NtfsReleaseQuotaControlIfOwned.c)
 */

void __fastcall TxfExtendTopsStream(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  SIZE_T v8; // rbx
  char *PoolWithTag; // rsi
  char *v10; // rdi
  char *v11; // rbx
  int v12; // ecx
  struct _CC_FILE_SIZES *v13; // r12
  LARGE_INTEGER AllocationSize; // rbx
  int v15; // edx
  signed __int64 v16; // rcx
  bool v17; // zf
  signed __int64 v18; // r12
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // rax
  int v21; // r8d
  signed __int64 v22; // rdx
  signed __int64 v23; // rcx
  bool v24; // zf
  signed __int64 v25; // rcx
  unsigned __int64 v26; // rax
  LARGE_INTEGER StartOffset; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-60h] BYREF
  __int64 v29; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+10h]
  int v32; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v29 = *(_QWORD *)(a2 + 280);
  v5 = v29;
  v6 = a3;
  v7 = (unsigned __int64)a3 << 12;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v29 + 168) + 104LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v29 + 16));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v29 + 16), 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v29, 0);
  if ( v7 > *(_QWORD *)(v29 + 24) )
  {
    v8 = v6 >> 3;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    v10 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    memmove(PoolWithTag, *(const void **)(a2 + 312), (unsigned __int64)*(unsigned int *)(a2 + 304) >> 3);
    *(_QWORD *)&PoolWithTag[(unsigned __int64)*(unsigned int *)(a2 + 304) >> 3] = 0LL;
    memmove(v10, *(const void **)(a2 + 328), (unsigned __int64)*(unsigned int *)(a2 + 320) >> 3);
    *(_QWORD *)&v10[(unsigned __int64)*(unsigned int *)(a2 + 320) >> 3] = 0LL;
    memmove(v11, *(const void **)(a2 + 344), (unsigned __int64)*(unsigned int *)(a2 + 336) >> 3);
    *(_QWORD *)&v11[(unsigned __int64)*(unsigned int *)(a2 + 336) >> 3] = 0LL;
    ExFreePoolWithTag(*(PVOID *)(a2 + 312), 0);
    *(_QWORD *)(a2 + 312) = PoolWithTag;
    ExFreePoolWithTag(*(PVOID *)(a2 + 328), 0);
    *(_QWORD *)(a2 + 328) = v10;
    ExFreePoolWithTag(*(PVOID *)(a2 + 344), 0);
    *(_QWORD *)(a2 + 344) = v11;
    NtfsAddAllocation(
      (int)a1,
      ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + v7) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL))
    - ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL)),
      0,
      0LL);
    v12 = *(_DWORD *)(v5 + 184);
    v13 = (struct _CC_FILE_SIZES *)(v5 + 24);
    if ( (v12 & 0x20000) == 0 || *(_QWORD *)(v5 + 32) >= v13->AllocationSize.QuadPart )
      goto LABEL_38;
    AllocationSize = *(LARGE_INTEGER *)(v5 + 448);
    if ( v13->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v13->AllocationSize;
    if ( AllocationSize.QuadPart <= *(_QWORD *)(v5 + 40) )
    {
LABEL_38:
      *(_QWORD *)(v5 + 32) = v13->AllocationSize.QuadPart;
      NtfsWriteFileSizes((int)a1, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v13);
      v19 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v19;
      v31 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v19;
      while ( v19.QuadPart <= v31 )
      {
        v20.QuadPart = v19.QuadPart + 4095;
        EndOffset = v20;
        if ( v20.QuadPart > v31 )
          v20.QuadPart = v31;
        EndOffset = v20;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 264), &StartOffset, &EndOffset, 1u);
        v19.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v32 = v31 + 1;
      FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144);
      if ( (*(_DWORD *)(v5 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3416119LL);
      v21 = *(_DWORD *)(v5 + 184);
      if ( (v21 & 0x20000) == 0 )
        goto LABEL_65;
      v22 = *(_QWORD *)(v5 + 448);
      v23 = *(_QWORD *)(v5 + 32);
      if ( v22 < v23 )
      {
        v24 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_60;
      }
      if ( *(_QWORD *)(v5 + 40) > v23 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) || v23 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v21 & 0x200) == 0 )
          {
LABEL_63:
            v26 = *(_QWORD *)(v5 + 32);
LABEL_64:
            *(_QWORD *)(v5 + 448) = v26;
            goto LABEL_65;
          }
          v24 = v22 == v23;
LABEL_60:
          if ( !v24 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416119LL);
          goto LABEL_63;
        }
        v25 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v25 < v22 )
        {
          if ( (v21 & 0x200) != 0 && v22 != v25 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416119LL);
          v26 = (*(_QWORD *)(v5 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_64;
        }
      }
LABEL_65:
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
      FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL),
        &FileOffset,
        v32 - FileOffset.LowPart,
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 3416132LL);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          IoStatus.Status,
          *(_QWORD *)(v5 + 168) + 8,
          *(_QWORD *)(v5 + 168),
          3416132LL);
      }
      NtfsWriteFileSizes((int)a1, 1, 1);
      NtfsCheckpointCurrentTransaction(a1);
      *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(a1[8] + 224LL));
      NtfsPurgeFileRecordCache((__int64)a1);
      NtfsReleaseQuotaControlIfOwned(a1);
      *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
      *(_DWORD *)(a2 + 304) = a3;
      *(_DWORD *)(a2 + 320) = a3;
      *(_DWORD *)(a2 + 336) = a3;
      goto LABEL_4;
    }
    if ( (v12 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3416010LL);
    v15 = *(_DWORD *)(v5 + 184);
    if ( (v15 & 0x20000) != 0 )
    {
      v16 = *(_QWORD *)(v5 + 448);
      if ( v16 < AllocationSize.QuadPart )
      {
        v17 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_33;
      }
      if ( *(_QWORD *)(v5 + 40) > AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
        {
          if ( AllocationSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v15 & 0x200) != 0 && v16 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416010LL);
            *(_QWORD *)(v5 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v18 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v18 < v16 )
            {
              if ( (v15 & 0x200) != 0 && v16 != v18 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416010LL);
              *(_QWORD *)(v5 + 448) = v18;
            }
            v13 = (struct _CC_FILE_SIZES *)(v5 + 24);
          }
          goto LABEL_37;
        }
        if ( (v15 & 0x200) == 0 )
          goto LABEL_36;
        v17 = v16 == AllocationSize.QuadPart;
LABEL_33:
        if ( !v17 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3416010LL);
LABEL_36:
        *(LARGE_INTEGER *)(v5 + 448) = AllocationSize;
      }
    }
LABEL_37:
    *(LARGE_INTEGER *)(v5 + 40) = AllocationSize;
    goto LABEL_38;
  }
LABEL_4:
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
}
