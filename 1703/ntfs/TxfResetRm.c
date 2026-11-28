/*
 * XREFs of TxfResetRm @ 0x1C004C154
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C004B4C0 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsIsIndexEmpty @ 0x1C011B454 (NtfsIsIndexEmpty.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01460B4 (TxfReadTxfEpoch.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // r15d
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // r15d
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  char TxfEpoch; // al
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  HANDLE v35; // rdi
  HANDLE v36; // rdi
  int v38; // [rsp+20h] [rbp-128h]
  size_t v39; // [rsp+40h] [rbp-108h]
  size_t v40; // [rsp+40h] [rbp-108h]
  size_t v41; // [rsp+40h] [rbp-108h]
  size_t v42; // [rsp+40h] [rbp-108h]
  _DWORD v43[3]; // [rsp+74h] [rbp-D4h] BYREF
  __int64 v44; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-C0h] BYREF
  HANDLE v46[2]; // [rsp+90h] [rbp-B8h] BYREF
  _QWORD v47[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v47[12] = v6;
  *(_QWORD *)&v43[1] = 0LL;
  v44 = 0LL;
  Handle = 0LL;
  v46[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6368) )
    v8 = *(_QWORD *)(v7 + 6352);
  else
    v8 = *(_QWORD *)(a2 + 96);
  memset(v47, 0, 0x58uLL);
  *(_DWORD *)(a1 + 396) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v6, v9);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v12 = v10;
  if ( v10 && (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v10, 0LL, 1, &v44);
    v13 = v44;
    NtfsIncrementCloseCounts(v44, 0, 0);
    LODWORD(v39) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, &NtfsFileNameIndex, 0LL, 0, 0LL, v39, (__int64)v47) )
    {
      NtfsUpdateScbFromAttribute(a1, v13, v47[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v13 + 264), (struct _CC_FILE_SIZES *)(v13 + 24));
    }
    NtfsCleanupAttributeContext(v14, v47);
    memset(v47, 0, 0x58uLL);
    LODWORD(v40) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, &NtfsFileNameIndex, 0LL, 0, 0LL, v40, (__int64)v47) )
    {
      if ( !(unsigned __int8)NtfsIsIndexEmpty(v47[0]) )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(v13 + 168), v16);
        ExReleaseResourceLite((PERESOURCE)(v6 + 2232));
        NtfsCleanupAttributeContext(v17, v47);
        memset(v47, 0, 0x58uLL);
        TxfClearDir((_DWORD *)a1, v8, v13, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v6, v18);
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
      *(_DWORD *)(a1 + 396) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v15, v47);
    memset(v47, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(v19, v13, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v13, 0, 0, 0, 0, 0LL);
    v44 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL, v11);
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v20 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 0, 0, 0);
  v22 = v20;
  if ( v20 && (*(_DWORD *)(v20 + 160) & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory(a1, v20, 0LL, 1, (__int64 *)&v43[1]);
    v23 = *(_QWORD *)&v43[1];
    NtfsIncrementCloseCounts(*(__int64 *)&v43[1], 0, 0);
    LODWORD(v41) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v22, &NtfsFileNameIndex, 0LL, 0, 0LL, v41, (__int64)v47) )
    {
      NtfsUpdateScbFromAttribute(a1, v23, v47[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v23 + 264), (struct _CC_FILE_SIZES *)(v23 + 24));
    }
    NtfsCleanupAttributeContext(v24, v47);
    memset(v47, 0, 0x58uLL);
    LODWORD(v42) = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v22, &NtfsFileNameIndex, 0LL, 0, 0LL, v42, (__int64)v47)
      && !(unsigned __int8)NtfsIsIndexEmpty(v47[0]) )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(v23 + 168), v26);
      ExReleaseResourceLite((PERESOURCE)(v6 + 2232));
      NtfsCleanupAttributeContext(v27, v47);
      memset(v47, 0, 0x58uLL);
      TxfClearDir((_DWORD *)a1, v8, v23, v46);
      NtfsAcquireExclusiveVcbMounted(a1, v6, v28);
      NtfsAcquireExclusiveScbEx(a1, v23, 0);
    }
    NtfsCleanupAttributeContext(v25, v47);
    memset(v47, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(v29, v23, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, v23, 0, 0, 0, 0, 0LL);
    *(_QWORD *)&v43[1] = 0LL;
  }
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0LL, v21);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), 0LL, 0);
  TxfEpoch = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 168), v43);
  v32 = *(_QWORD *)(a3 + 168);
  if ( TxfEpoch )
  {
    TxfClearTxfDataAttribute(a1, v32);
    TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
    ++v43[0];
    TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v38, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, (__int64)v43);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v43[0];
    NtfsCleanupIrpContext(a1, 0LL, v33);
  }
  else
  {
    NtfsReleaseFcb(a1, v32, v31);
  }
  ExReleaseResourceLite((PERESOURCE)(v6 + 2232));
  *(_QWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 680) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
  NtfsCleanupAttributeContext(v34, v47);
  v35 = Handle;
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v35);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  v36 = v46[0];
  if ( v46[0] )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v36);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 396) &= ~0x400000u;
  return 0LL;
}
