/*
 * XREFs of TxfResetRm @ 0x1C004AA0C
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0049D84 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsIsIndexEmpty @ 0x1C00D74DC (NtfsIsIndexEmpty.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C012E01C (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  struct _ERESOURCE *v6; // r12
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  int v11; // r15d
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // r15d
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  char TxfEpoch; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  HANDLE v29; // rdi
  HANDLE v30; // rdi
  int v32; // [rsp+20h] [rbp-128h]
  size_t v33; // [rsp+40h] [rbp-108h]
  size_t v34; // [rsp+40h] [rbp-108h]
  size_t v35; // [rsp+40h] [rbp-108h]
  size_t v36; // [rsp+40h] [rbp-108h]
  _DWORD v37[3]; // [rsp+74h] [rbp-D4h] BYREF
  __int64 v38; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-C0h] BYREF
  HANDLE v40[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v41[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v6 = *(struct _ERESOURCE **)(a1 + 64);
  v41[12] = (__int64)v6;
  *(_QWORD *)&v37[1] = 0LL;
  v38 = 0LL;
  Handle = 0LL;
  v40[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6320) )
    v8 = *(_QWORD *)(v7 + 6304);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v41, 0, 0x58uLL);
  *(_DWORD *)(a1 + 396) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, (__int64)v6, v9);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v11 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v10, 0LL, 1, &v38);
    v12 = v38;
    NtfsIncrementCloseCounts(v38, 0, 0);
    LODWORD(v33) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v33, (__int64)v41) )
    {
      NtfsUpdateScbFromAttribute(a1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v12 + 264), (struct _CC_FILE_SIZES *)(v12 + 24));
    }
    NtfsCleanupAttributeContext(v13, v41);
    memset(v41, 0, 0x58uLL);
    LODWORD(v34) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v11, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v34, (__int64)v41) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v41[0]) )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168));
        ExReleaseResourceLite(v6 + 21);
        NtfsCleanupAttributeContext(v15, v41);
        memset(v41, 0, 0x58uLL);
        TxfClearDir(a1, v8, v12, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, (__int64)v6, v16);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
      }
      *(_DWORD *)(a1 + 396) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v14, v41);
    memset(v41, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(v17, v12, 0LL);
    NtfsDecrementCloseCounts(a1, v12, 0, 0, 0, 0, 0LL);
    v38 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v18 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v19 = v18;
  if ( v18 && (*(_DWORD *)(v18 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v18, 0LL, 1, (__int64 *)&v37[1]);
    v20 = *(_QWORD *)&v37[1];
    NtfsIncrementCloseCounts(*(__int64 *)&v37[1], 0, 0);
    LODWORD(v35) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v19, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v35, (__int64)v41) )
    {
      NtfsUpdateScbFromAttribute(a1);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v20 + 264), (struct _CC_FILE_SIZES *)(v20 + 24));
    }
    NtfsCleanupAttributeContext(v21, v41);
    memset(v41, 0, 0x58uLL);
    LODWORD(v36) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v19, (int)&NtfsFileNameIndex, 0LL, 0, 0LL, v36, (__int64)v41)
      && !(unsigned __int8)NtfsIsIndexEmpty(v41[0]) )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(v20 + 168));
      ExReleaseResourceLite(v6 + 21);
      NtfsCleanupAttributeContext(v23, v41);
      memset(v41, 0, 0x58uLL);
      TxfClearDir(a1, v8, v20, v40);
      NtfsAcquireExclusiveVcbMounted(a1, (__int64)v6, v24);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v20, 0);
    }
    NtfsCleanupAttributeContext(v22, v41);
    memset(v41, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(v25, v20, 0LL);
    NtfsDecrementCloseCounts(a1, v20, 0, 0, 0, 0, 0LL);
    *(_QWORD *)&v37[1] = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  TxfEpoch = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), v37);
  v27 = *(_QWORD *)(a3 + 168);
  if ( TxfEpoch )
  {
    TxfClearTxfDataAttribute(a1, v27);
    TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
    ++v37[0];
    TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v32, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (__int64)v37);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v37[0];
    NtfsCleanupIrpContext(a1, 0LL);
  }
  else
  {
    NtfsReleaseFcb(a1, v27);
  }
  ExReleaseResourceLite(v6 + 21);
  *(_QWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 680) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
  NtfsCleanupAttributeContext(v28, v41);
  v29 = Handle;
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v29);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  v30 = v40[0];
  if ( v40[0] )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v30);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 396) &= ~0x400000u;
  return 0LL;
}
