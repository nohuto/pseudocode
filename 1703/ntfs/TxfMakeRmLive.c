/*
 * XREFs of TxfMakeRmLive @ 0x1C0143D38
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004AE3C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     LfsFlushToLsn @ 0x1C00AF740 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     TxfReadTopsMetadataStream @ 0x1C0144558 (TxfReadTopsMetadataStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0144790 (TxfScanForHighestTxfFileId.c)
 *     TxfSetupImplicitTransaction @ 0x1C0144A48 (TxfSetupImplicitTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfMakeRmLive(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r8
  struct _CC_FILE_SIZES *v7; // r13
  __int64 v8; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v10; // rax
  void *v11; // rdx
  unsigned __int64 v12; // r12
  PVOID v13; // rax
  int v14; // ecx
  LARGE_INTEGER AllocationSize; // rdi
  int v16; // edx
  signed __int64 v17; // rcx
  bool v18; // zf
  signed __int64 v19; // r13
  __int64 v20; // r8
  __int64 v21; // r8
  signed __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r8d
  int v28; // r9d
  __int64 v29; // r8
  unsigned int v30; // r9d
  int v32; // [rsp+20h] [rbp-D8h]
  __int64 v33; // [rsp+20h] [rbp-D8h]
  int v34; // [rsp+28h] [rbp-D0h]
  int v35; // [rsp+30h] [rbp-C8h]
  int plsn1; // [rsp+38h] [rbp-C0h]

  v4 = a2 + 280;
  v5 = *(_QWORD *)(a2 + 280);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 368), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 16), 1u);
  NtfsAcquireExclusiveScbEx(a1, v5, 1);
  v7 = (struct _CC_FILE_SIZES *)(v5 + 24);
  if ( *(__int64 *)(v5 + 24) > 0x100000 )
  {
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(v5 + 264),
      (struct _CC_FILE_SIZES *)v5,
      (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 472LL) + 0x100000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 480LL),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    v8 = ((v7->AllocationSize.QuadPart + 4095) / 4096) & 0xFFFFFFF8LL;
    ExFreePoolWithTag(*(PVOID *)(v4 + 32), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 48), 0);
    ExFreePoolWithTag(*(PVOID *)(v4 + 64), 0);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)(unsigned int)v8 >> 3, 0x62547854u);
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    memset(PoolWithTag, 0, (unsigned __int64)(unsigned int)v8 >> 3);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)(unsigned int)v8 >> 3, 0x62547854u);
    v11 = v10;
    *(_QWORD *)(v4 + 48) = v10;
    v12 = (unsigned __int64)(unsigned int)v8 >> 5;
    if ( !v12 )
      goto LABEL_8;
    if ( ((unsigned __int8)v10 & 4) != 0 )
    {
      *v10 = -1;
      if ( !--v12 )
        goto LABEL_8;
      v11 = v10 + 1;
    }
    memset(v11, 0xFFu, 8 * (v12 >> 1));
    if ( (v12 & 1) != 0 )
      *((_DWORD *)v11 + v12 - 1) = -1;
LABEL_8:
    v13 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)(unsigned int)v8 >> 3, 0x62547854u);
    *(_QWORD *)(v4 + 64) = v13;
    memset(v13, 0, (unsigned __int64)(unsigned int)v8 >> 3);
    *(_DWORD *)(v4 + 20) = v8;
    *(_DWORD *)(v4 + 24) = v8;
    *(_DWORD *)(v4 + 40) = v8;
    *(_DWORD *)(v4 + 56) = v8;
    *(_DWORD *)(v4 + 16) = 0;
    *(_WORD *)(v4 + 72) = -1;
    v14 = *(_DWORD *)(v5 + 184);
    if ( (v14 & 0x20000) == 0 || *(_QWORD *)(v5 + 32) >= v7->AllocationSize.QuadPart )
      goto LABEL_36;
    AllocationSize = *(LARGE_INTEGER *)(v5 + 448);
    if ( v7->AllocationSize.QuadPart < AllocationSize.QuadPart )
      AllocationSize = v7->AllocationSize;
    if ( AllocationSize.QuadPart <= *(_QWORD *)(v5 + 40) )
      goto LABEL_36;
    if ( (v14 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 2650308LL);
    v16 = *(_DWORD *)(v5 + 184);
    if ( (v16 & 0x20000) != 0 )
    {
      v17 = *(_QWORD *)(v5 + 448);
      if ( v17 < AllocationSize.QuadPart )
      {
        v18 = (*(_DWORD *)(v5 + 184) & 0x200) == 0;
        goto LABEL_30;
      }
      if ( *(_QWORD *)(v5 + 40) > AllocationSize.QuadPart )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v5 + 272) + 16LL) && AllocationSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v19 = (AllocationSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v19 < v17 )
          {
            if ( (v16 & 0x200) != 0 && v17 != v19 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2650308LL);
            *(_QWORD *)(v5 + 448) = v19;
          }
          v7 = (struct _CC_FILE_SIZES *)(v5 + 24);
          goto LABEL_35;
        }
        if ( (v16 & 0x200) == 0 )
          goto LABEL_33;
        v18 = v17 == AllocationSize.QuadPart;
LABEL_30:
        if ( !v18 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 2650308LL);
LABEL_33:
        *(LARGE_INTEGER *)(v5 + 448) = AllocationSize;
      }
    }
LABEL_35:
    *(LARGE_INTEGER *)(v5 + 40) = AllocationSize;
LABEL_36:
    *(_QWORD *)(v5 + 32) = v7->AllocationSize.QuadPart;
    NtfsWriteFileSizes(a1, v5, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v5 + 264), v7);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v6);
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
    v32,
    0,
    0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    a2 + 584);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), v20);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), v21);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 16) + 2232LL));
  NtfsPurgeFileRecordCache(a1);
  do
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v22 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(a2 + 432),
                   CLFS_LSN_INVALID_EXT.ullOffset,
                   v22) );
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), NtfsLargeMax);
  *(_WORD *)(a2 + 352) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 2, 1);
  v23 = TxfSetupImplicitTransaction(a2);
  v24 = v23;
  v25 = a2;
  v26 = a1;
  if ( v23 < 0 )
  {
    v30 = 2650436;
LABEL_44:
    TxfHardErrorFcn(v26, v25, v23, v30);
    return v24;
  }
  v23 = TxfScanForHighestTxfFileId(a1);
  v24 = v23;
  v26 = a1;
  if ( v23 < 0 )
  {
    v30 = 2650445;
    v25 = a2;
    goto LABEL_44;
  }
  *(_QWORD *)(a2 + 600) = *(_QWORD *)(a2 + 688);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), *(_QWORD *)(a2 + 288), 0);
  TxfReadTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    v27,
    v28,
    v33,
    v34,
    v35,
    plsn1,
    0LL,
    a2 + 608,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), v29);
  *(_QWORD *)(a2 + 616) = *(_QWORD *)(a2 + 608);
  *(_QWORD *)(a2 + 8984) = 0LL;
  memset((void *)(a2 + 8992), 0, 0x34uLL);
  return v24;
}
