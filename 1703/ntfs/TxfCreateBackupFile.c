/*
 * XREFs of TxfCreateBackupFile @ 0x1C01E5418
 * Callers:
 *     TxfGetBackupFcb @ 0x1C01E68D4 (TxfGetBackupFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0152C04 (TxfMakeTxfFcbLarge.c)
 *     TxfGenerateTxfFileId @ 0x1C0153CD4 (TxfGenerateTxfFileId.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01EBA78 (TxfWriteBackupFileLogRecord.c)
 */

void __fastcall TxfCreateBackupFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-A8h]
  __int64 v19; // [rsp+70h] [rbp-58h] BYREF
  __int64 v20; // [rsp+80h] [rbp-48h] BYREF
  __int64 v21; // [rsp+88h] [rbp-40h] BYREF
  _QWORD *v22; // [rsp+90h] [rbp-38h]
  __int64 v23[6]; // [rsp+98h] [rbp-30h] BYREF

  v19 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v6 = *(_QWORD *)(a3 + 304);
  if ( !*(_QWORD *)(v6 + 48) )
    TxfMakeTxfFcbLarge(v6);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL), 0);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v21);
  v23[0] = TxfWriteBackupFileLogRecord(a1, a2, a3, (unsigned int)&v21, 0LL);
  TxfCreateBackupFileInternal(a1, (__int64)&v20, (__int64)&v19);
  v7 = v19;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v19,
    v8,
    v9,
    v18,
    0,
    ((*(_DWORD *)(v19 + 4) >> 20) & 1) == 0,
    v23,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = *(_QWORD *)(v7 + 304);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 48) )
      TxfMakeTxfFcbLarge(v10);
  }
  else
  {
    *(_QWORD *)(v7 + 304) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 88),
                              *(volatile signed __int32 **)(v7 + 288),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              1,
                              0);
  }
  v11 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList);
  v22 = v11;
  memset(v11, 0, 0x28uLL);
  v12 = v21;
  v11[3] = v21;
  v13 = *(_QWORD *)(v7 + 304);
  v11[4] = v13;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6296LL));
  ++*(_WORD *)(v11[4] + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v11[4] + 40LL) + 16LL) + 6296LL));
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 168LL), v14);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 48LL) + 32LL) = v11;
  v22 = 0LL;
  NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL));
  v16 = *(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL);
  v17 = *(_QWORD *)(v16 + 8);
  if ( v17 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 304) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL) + 48LL)
              + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL) + 48LL)
              + 16LL) = v20;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 8LL) + 304LL) + 48LL)
              + 24LL) = v12;
  }
  else
  {
    *(_QWORD *)(v16 + 8) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 16LL) = v20;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 304) + 48LL) + 24LL) = v12;
  }
  NtfsReleaseFcb(a1, v7, v15);
}
