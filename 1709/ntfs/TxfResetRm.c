/*
 * XREFs of TxfResetRm @ 0x1C004F4BC
 * Callers:
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C004E80C (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfReadTxfEpoch @ 0x1C0123870 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsIsIndexEmpty @ 0x1C012A1A4 (NtfsIsIndexEmpty.c)
 *     TxfAddTxfDataAttribute @ 0x1C015E018 (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r15
  HANDLE v6; // r13
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // si
  void *v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // r14d
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // al
  __int64 v28; // rdx
  int v29; // r8d
  int v30; // r9d
  HANDLE v31; // rdi
  int v33; // [rsp+20h] [rbp-128h]
  int v34; // [rsp+74h] [rbp-D4h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-D0h]
  __int64 v36; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+88h] [rbp-C0h] BYREF
  HANDLE v38; // [rsp+90h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD v40[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v35 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v40[12] = v5;
  v36 = 0LL;
  v37 = 0LL;
  Handle = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6304) )
    v8 = *(_QWORD *)(v7 + 6288);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v40, 0, 0x58uLL);
  *(_DWORD *)(a1 + 396) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v5, v9);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v10, 0LL, 1, &v37);
    v13 = v37;
    if ( !v37 )
    {
      v35 = -1072103418;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3605425LL);
      v14 = 1;
      v6 = v38;
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v37, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            v11,
                            &NtfsFileNameIndex,
                            (__int64)v15,
                            (char)v15,
                            v15,
                            (_DWORD)v15,
                            (__int64)v40) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v40[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 264), v13, (struct _CC_FILE_SIZES *)(v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v40);
    memset(v40, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v40) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v40[0]) )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168));
        ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
        NtfsCleanupAttributeContext(v18, v40);
        memset(v40, 0, 0x58uLL);
        TxfClearDir(a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v5, v19);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
      }
      *(_DWORD *)(a1 + 396) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v17, v40);
    memset(v40, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0, 0, 0, 0, 0LL);
    v37 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v21 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v20, 0LL, 1, &v36);
    v22 = v36;
    NtfsIncrementCloseCounts(v36, 0, 0);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v40) )
    {
      NtfsUpdateScbFromAttribute(a1, v22, v40[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v22 + 264), v22, (struct _CC_FILE_SIZES *)(v22 + 24));
    }
    NtfsCleanupAttributeContext(v23, v40);
    memset(v40, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v40)
      && !(unsigned __int8)NtfsIsIndexEmpty(v40[0]) )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(v22 + 168));
      ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
      NtfsCleanupAttributeContext(v25, v40);
      memset(v40, 0, 0x58uLL);
      TxfClearDir(a1, v8, v22, &v38);
      NtfsAcquireExclusiveVcbMounted(a1, v5, v26);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
      v6 = v38;
    }
    NtfsCleanupAttributeContext(v24, v40);
    memset(v40, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v22, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v22, 0, 0, 0, 0, 0LL);
    v36 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  v27 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), &v34);
  v28 = *(_QWORD *)(a3 + 168);
  if ( v27 )
  {
    TxfClearTxfDataAttribute(a1, v28);
    TxfAddTxfDataAttribute(a1, a2, *(_QWORD *)(a3 + 168), 0, 1, 0, 0LL);
    ++v34;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(a3 + 168),
      v29,
      v30,
      v33,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)&v34);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v34;
    NtfsCleanupIrpContext(a1, 0LL);
  }
  else
  {
    NtfsReleaseFcb(a1, v28);
  }
  ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
  v14 = 0;
  *(_QWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 680) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v12, v40);
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 2232));
  v31 = Handle;
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v31);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v6 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v6);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 396) &= ~0x400000u;
  return v35;
}
