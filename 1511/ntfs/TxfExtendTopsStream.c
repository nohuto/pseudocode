/*
 * XREFs of TxfExtendTopsStream @ 0x1C004930C
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C01D16B4 (TxfAllocateTopsRange.c)
 *     TxfRedoWriteFile @ 0x1C01E128C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0102624 (NtfsReleaseQuotaControlIfOwned.c)
 */

void __fastcall TxfExtendTopsStream(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  SIZE_T v9; // rdi
  char *PoolWithTag; // rsi
  char *v11; // rdi
  char *v12; // rbx
  int v13; // r9d
  LARGE_INTEGER v14; // rax
  __int64 v15; // rbx
  signed __int64 v16; // rax
  int v17; // r9d
  LARGE_INTEGER StartOffset; // [rsp+50h] [rbp-68h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+58h] [rbp-60h] BYREF
  __int64 v20; // [rsp+60h] [rbp-58h]
  char *v21; // [rsp+68h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 280);
  v20 = v6;
  v7 = a3;
  v8 = (unsigned __int64)a3 << 12;
  v24 = v8;
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 168) + 104LL)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 16));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 16), 1u);
  }
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  if ( v8 > *(_QWORD *)(v6 + 24) )
  {
    v9 = v7 >> 3;
    NumberOfBytes = v9;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x62547854u);
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x62547854u);
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x62547854u);
    v21 = v12;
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
      ((*(unsigned int *)(*(_QWORD *)(a2 + 16) + 464LL) + v24) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 472LL))
    - ((__int64)(*(unsigned int *)(*(_QWORD *)(a2 + 16) + 464LL) + *(_QWORD *)(v6 + 24)) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 472LL)),
      0,
      0LL);
    *(_QWORD *)(v6 + 32) = *(_QWORD *)(v6 + 24);
    LOBYTE(v13) = 1;
    NtfsWriteFileSizes(a1, v6, 0, v13, 1, 1);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v6 + 264), (PCC_FILE_SIZES)(v6 + 24));
    v14 = *(LARGE_INTEGER *)(v6 + 40);
    FileOffset = v14;
    v15 = *(_QWORD *)(v6 + 32) - 1LL;
    v24 = v15;
    StartOffset = v14;
    while ( v14.QuadPart <= v15 )
    {
      v16 = v14.QuadPart + 4095;
      NumberOfBytes = v16;
      if ( v16 > v15 )
        v16 = v15;
      NumberOfBytes = v16;
      CcZeroData(*(PFILE_OBJECT *)(v6 + 264), &StartOffset, (PLARGE_INTEGER)&NumberOfBytes, 1u);
      v14.QuadPart = NumberOfBytes + 1;
      StartOffset.QuadPart = NumberOfBytes + 1;
    }
    v24 = v15 + 1;
    FsRtlAcquireHeaderMutex(v6 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
    if ( (*(_DWORD *)(v6 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 3416119);
    *(_QWORD *)(v6 + 40) = *(_QWORD *)(v6 + 32);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 144));
    FsRtlReleaseHeaderMutex(v6 + 104);
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL),
      &FileOffset,
      v24 - FileOffset.LowPart,
      &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 3416132);
      NtfsRaiseStatusInternal(a1, IoStatus.Status, *(_QWORD *)(v6 + 168) + 8, *(_QWORD *)(v6 + 168), 3416132LL);
    }
    LOBYTE(v17) = 1;
    NtfsWriteFileSizes(a1, v6, 0, v17, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_QWORD *)(a2 + 360) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL));
    NtfsPurgeFileRecordCache(a1);
    NtfsReleaseQuotaControlIfOwned(a1);
    *(_DWORD *)(a2 + 300) += a3 - *(_DWORD *)(a2 + 304);
    *(_DWORD *)(a2 + 304) = a3;
    *(_DWORD *)(a2 + 320) = a3;
    *(_DWORD *)(a2 + 336) = a3;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
}
