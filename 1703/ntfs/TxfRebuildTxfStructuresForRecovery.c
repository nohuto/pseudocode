/*
 * XREFs of TxfRebuildTxfStructuresForRecovery @ 0x1C01FBA7C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01F53DC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01F5C38 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01FB07C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C01FBDD8 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C0202EE4 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     TxfCreateTxfVscb @ 0x1C0159DF4 (TxfCreateTxfVscb.c)
 *     TxfCreateTxfScb @ 0x1C015A798 (TxfCreateTxfScb.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C015B234 (TxfTransAddTxfFcbToPendingList.c)
 */

void __fastcall TxfRebuildTxfStructuresForRecovery(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  char v8; // r15
  __int64 *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v7 = *(_QWORD *)(a2 + 168);
  v19 = 0LL;
  v8 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 96) + 64LL)) )
  {
    NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
    v8 = 1;
  }
  v9 = &v19;
  if ( a4 )
    v9 = a4;
  if ( !*(_QWORD *)(v7 + 304) )
    *(_QWORD *)(v7 + 304) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 88),
                              *(volatile signed __int32 **)(v7 + 288),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              0,
                              0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 136LL), 1u);
  *v9 = *(_QWORD *)(v7 + 304);
  v11 = *(_QWORD *)(v7 + 304);
  if ( !*(_QWORD *)(v11 + 24) )
  {
    *(_DWORD *)(v11 + 4) |= 0x3001u;
    *(_QWORD *)(*(_QWORD *)(v7 + 304) + 24LL) = a3;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 40LL) + 16LL) + 6296LL));
    ++*(_WORD *)(*(_QWORD *)(v7 + 304) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 304) + 40LL) + 16LL) + 6296LL));
    TxfTransAddTxfFcbToPendingList(a3, *(_QWORD *)(v7 + 304));
    if ( (*(_DWORD *)(a3 + 16) & 0x1000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) |= 0x10000000u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) & 8) == 0 )
  {
    v12 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    memset(v12, 0, 0x50uLL);
    *((_OWORD *)v12 + 1) = *(_OWORD *)(v7 + 112);
    *((_OWORD *)v12 + 2) = *(_OWORD *)(v7 + 128);
    *((_OWORD *)v12 + 3) = *(_OWORD *)(v7 + 144);
    v12[8] = *(_QWORD *)(v7 + 160);
    *((_DWORD *)v12 + 18) = *(_DWORD *)(v7 + 256);
    v13 = *(_QWORD *)(v7 + 304) + 88LL;
    v14 = *(_QWORD *)v13;
    if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
      __fastfail(3u);
    *v12 = v14;
    v12[1] = v13;
    *(_QWORD *)(v14 + 8) = v12;
    *(_QWORD *)v13 = v12;
    *(_DWORD *)(*(_QWORD *)(v7 + 304) + 4LL) |= 8u;
    *((_WORD *)v12 + 39) |= 6u;
  }
  if ( !*(_QWORD *)(a2 + 512) )
    *(_QWORD *)(a2 + 512) = TxfCreateTxfScb(
                              *(_QWORD *)(v7 + 88),
                              *(_QWORD *)(v7 + 304),
                              *(_DWORD *)(a2 + 240),
                              (const UNICODE_STRING *)(a2 + 248),
                              0,
                              0);
  v15 = *(_QWORD *)(a2 + 512);
  if ( *(_DWORD *)(a2 + 240) == 128 )
  {
    v16 = *(_QWORD *)(v15 + 56);
    if ( v16 && (*(_DWORD *)(v16 + 8) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v16 + 8), 1u);
    v17 = *(_QWORD *)(v15 + 56);
    if ( !v17 || (*(_DWORD *)(v17 + 8) & 1) != 0 )
    {
      TxfCreateTxfVscb(a1, a2, 0, 0);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 56) + 4LL), 1u);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v15 + 56) + 8LL), 2u);
    }
  }
  if ( v19 )
    ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
  if ( v8 )
    NtfsReleaseFcb(a1, v7, v10);
}
