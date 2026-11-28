/*
 * XREFs of TxfMakeRmLive @ 0x1C0127840
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0047570 (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     LfsFlushToLsn @ 0x1C00A2EC0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     TxfReadTopsMetadataStream @ 0x1C0127F1C (TxfReadTopsMetadataStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C012814C (TxfScanForHighestTxfFileId.c)
 *     TxfSetupImplicitTransaction @ 0x1C0128408 (TxfSetupImplicitTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfMakeRmLive(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  _QWORD *v6; // r12
  __int64 v7; // r13
  SIZE_T v8; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v10; // rax
  void *v11; // rdx
  unsigned __int64 v12; // r8
  PVOID v13; // rax
  signed __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  unsigned int v21; // r9d
  int v23; // [rsp+20h] [rbp-D8h]
  __int64 v24; // [rsp+20h] [rbp-D8h]
  int v25; // [rsp+28h] [rbp-D0h]
  int v26; // [rsp+30h] [rbp-C8h]
  int plsn1; // [rsp+38h] [rbp-C0h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 16), 1u);
  NtfsAcquireExclusiveScbEx(a1, v5, 1);
  v6 = (_QWORD *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v5 + 264),
      (struct _CC_FILE_SIZES *)v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 464LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 472LL),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    v7 = ((*v6 + 4095LL) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    v8 = (unsigned __int64)(unsigned int)v7 >> 3;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, v8);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    v11 = v10;
    *(_QWORD *)(v4 + 48) = v10;
    v12 = (unsigned __int64)(unsigned int)v7 >> 5;
    if ( v12 )
    {
      if ( ((unsigned __int8)v10 & 4) == 0 )
        goto LABEL_6;
      *v10 = -1;
      if ( --v12 )
      {
        v11 = v10 + 1;
LABEL_6:
        memset(v11, 0xFFu, 8 * (v12 >> 1));
        v8 = (unsigned __int64)(unsigned int)v7 >> 3;
        if ( (v12 & 1) != 0 )
          *((_DWORD *)v11 + v12 - 1) = -1;
      }
    }
    v13 = ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x62547854u);
    *(_QWORD *)(v4 + 64) = v13;
    memset(v13, 0, v8);
    *(_DWORD *)(v4 + 20) = v7;
    *(_DWORD *)(v4 + 24) = v7;
    *(_DWORD *)(v4 + 40) = v7;
    *(_DWORD *)(v4 + 56) = v7;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    *(_QWORD *)(v5 + 32) = *v6;
    NtfsWriteFileSizes(a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v5 + 264), (PCC_FILE_SIZES)(v5 + 24));
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 88));
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 1);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
  TxfUpdateTopsMetadataStream(
    a1,
    0LL,
    0LL,
    0LL,
    (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
    v23,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    a2 + 584);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2176LL));
  NtfsPurgeFileRecordCache(a1);
  do
    v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v14 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v14) );
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v15 = TxfSetupImplicitTransaction(a2);
  v16 = v15;
  v17 = a2;
  v18 = a1;
  if ( v15 < 0 )
  {
    v21 = 2650458;
LABEL_16:
    TxfHardErrorFcn(v18, v17, v15, v21);
    return v16;
  }
  v15 = TxfScanForHighestTxfFileId(a1);
  v16 = v15;
  v18 = a1;
  if ( v15 < 0 )
  {
    v21 = 2650467;
    v17 = a2;
    goto LABEL_16;
  }
  *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), *(_QWORD *)(a2 + 288), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    v19,
    v20,
    v24,
    v25,
    v26,
    plsn1,
    0LL,
    a2 + 608,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL));
  *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
  *(_QWORD *)(a2 + 8984) = 0LL;
  memset((void *)(a2 + 8992), 0, 0x34uLL);
  return v16;
}
