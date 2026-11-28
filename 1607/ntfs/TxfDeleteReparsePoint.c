/*
 * XREFs of TxfDeleteReparsePoint @ 0x1C01CB924
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfGetBackupFcb @ 0x1C01CCCB8 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01CF05C (TxfMoveReparsePoint.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01DD578 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01DE670 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteReparsePoint(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 BackupFcb; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  int v13; // [rsp+20h] [rbp-78h]
  int v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = TxfGetBackupFcb((int)a1, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord((_DWORD)a1, a1[45], a2, (int)BackupFcb + 288, *a3, 0LL);
  TxfMoveReparsePoint((int)a1, a2, BackupFcb, (__int64)a3);
  TxfInsertReparseIsoEntry(
    (_DWORD)a1,
    *(_QWORD *)(a2 + 88),
    2,
    a1[45],
    *(_DWORD *)(BackupFcb + 164),
    *(_QWORD *)(a2 + 8),
    1);
  TxfInsertReparseIsoEntry(
    (_DWORD)a1,
    *(_QWORD *)(a2 + 88),
    0,
    a1[45],
    *(_DWORD *)(BackupFcb + 164),
    *(_QWORD *)(BackupFcb + 8),
    0);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    a2,
    v7,
    v8,
    v13,
    0,
    (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (__int64)a1,
    BackupFcb,
    v9,
    v10,
    v14,
    0,
    (*(_DWORD *)(BackupFcb + 4) & 0x100000) == 0,
    &v15,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  v12 = *(_QWORD *)(a1[8] + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 40LL) + 168LL));
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 88), *(unsigned int *)(BackupFcb + 164), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL));
}
