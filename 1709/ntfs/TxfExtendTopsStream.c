/*
 * XREFs of TxfExtendTopsStream @ 0x1C00500C8
 * Callers:
 *     TxfTryToGrowTops @ 0x1C0203C18 (TxfTryToGrowTops.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C0029C8C (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00E9F34 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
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
  int v12; // r9d
  int v13; // ecx
  struct _CC_FILE_SIZES *v14; // r12
  LARGE_INTEGER AllocationSize; // rbx
  int v16; // edx
  signed __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // r12
  LARGE_INTEGER v20; // rax
  LARGE_INTEGER v21; // rax
  int v22; // r8d
  signed __int64 v23; // rdx
  signed __int64 v24; // rcx
  bool v25; // zf
  signed __int64 v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // r9d
  LARGE_INTEGER StartOffset; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-60h] BYREF
  __int64 v31; // [rsp+60h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+10h]
  int v34; // [rsp+C8h] [rbp+10h]
  LARGE_INTEGER EndOffset; // [rsp+D8h] [rbp+20h] BYREF

  v31 = *(_QWORD *)(a2 + 280);
  v5 = v31;
  v6 = a3;
  v7 = (unsigned __int64)a3 << 12;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v31 + 168) + 104LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v31 + 16));
    NtfsAcquireScbPagingResourceExclusive((__int64)a1, v31, 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v31, 0);
  if ( v7 > *(_QWORD *)(v31 + 24) )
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
      (_DWORD)a1,
      ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + v7) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL))
    - ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + *(_QWORD *)(v5 + 24)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL)),
      0,
      0LL);
    v13 = *(_DWORD *)(v5 + 184);
    v14 = (struct _CC_FILE_SIZES *)(v5 + 24);
    if ( (v13 & 0x20000) == 0 || *(_QWORD *)(v5 + 32) >= v14->AllocationSize.QuadPart )
      goto LABEL_38;
    AllocationSize = *(LARGE_INTEGER *)(v5 + 448);
    if ( v14->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v14->AllocationSize;
    if ( AllocationSize.QuadPart <= *(_QWORD *)(v5 + 40) )
    {
LABEL_38:
      *(_QWORD *)(v5 + 32) = v14->AllocationSize.QuadPart;
      LOBYTE(v12) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v5, 0, v12, 1, 1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v5, v14);
      v20 = *(LARGE_INTEGER *)(v5 + 40);
      FileOffset = v20;
      v33 = *(_QWORD *)(v5 + 32) - 1LL;
      StartOffset = v20;
      while ( v20.QuadPart <= v33 )
      {
        v21.QuadPart = v20.QuadPart + 4095;
        EndOffset = v21;
        if ( v21.QuadPart > v33 )
          v21.QuadPart = v33;
        EndOffset = v21;
        CcZeroData(*(PFILE_OBJECT *)(v5 + 264), &StartOffset, &EndOffset, 1u);
        v20.QuadPart = EndOffset.QuadPart + 1;
        StartOffset.QuadPart = EndOffset.QuadPart + 1;
      }
      v34 = v33 + 1;
      FsRtlAcquireHeaderMutex(v5 + 104, v5 + 144);
      if ( (*(_DWORD *)(v5 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3416140LL);
      v22 = *(_DWORD *)(v5 + 184);
      if ( (v22 & 0x20000) == 0 )
        goto LABEL_65;
      v23 = *(_QWORD *)(v5 + 448);
      v24 = *(_QWORD *)(v5 + 32);
      if ( v23 < v24 )
      {
        v25 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_60;
      }
      if ( *(_QWORD *)(v5 + 40) > v24 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v22 & 0x200) == 0 )
          {
LABEL_63:
            v27 = *(_QWORD *)(v5 + 32);
LABEL_64:
            *(_QWORD *)(v5 + 448) = v27;
            goto LABEL_65;
          }
          v25 = v23 == v24;
LABEL_60:
          if ( !v25 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416140LL);
          goto LABEL_63;
        }
        v26 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v26 < v23 )
        {
          if ( (v22 & 0x200) != 0 && v23 != v26 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416140LL);
          v27 = (*(_QWORD *)(v5 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_64;
        }
      }
LABEL_65:
      *(_QWORD *)(v5 + 40) = *(_QWORD *)(v5 + 32);
      FsRtlReleaseHeaderMutex(v5 + 104, v5 + 144);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v5 + 272) + 16LL),
        &FileOffset,
        v34 - FileOffset.LowPart,
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)IoStatus.Status, 3416153LL);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          IoStatus.Status,
          *(_QWORD *)(v5 + 168) + 8,
          *(_QWORD *)(v5 + 168),
          3416153LL);
      }
      LOBYTE(v28) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v5, 0, v28, 1, 1);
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
    if ( (v13 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 3416030LL);
    v16 = *(_DWORD *)(v5 + 184);
    if ( (v16 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v5 + 448);
      if ( v17 < AllocationSize.QuadPart )
      {
        v18 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_33;
      }
      if ( *(_QWORD *)(v5 + 40) > AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) )
        {
          if ( AllocationSize.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v16 & 0x200) != 0 && v17 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416030LL);
            *(_QWORD *)(v5 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v19 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v19 < v17 )
            {
              if ( (v16 & 0x200) != 0 && v17 != v19 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416030LL);
              *(_QWORD *)(v5 + 448) = v19;
            }
            v14 = (struct _CC_FILE_SIZES *)(v5 + 24);
          }
          goto LABEL_37;
        }
        if ( (v16 & 0x200) == 0 )
          goto LABEL_36;
        v18 = v17 == AllocationSize.QuadPart;
LABEL_33:
        if ( !v18 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 3416030LL);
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
