/*
 * XREFs of TxfDeleteReparsePoint @ 0x1C01C92FC
 * Callers:
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfGetBackupFcb @ 0x1C01C963C (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01CA9E4 (TxfMoveReparsePoint.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01CC898 (TxfWriteMoveAttrLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01D08F8 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01D0BEC (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteReparsePoint(__int64 a1, __int64 a2, __int64 *a3)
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

  BackupFcb = TxfGetBackupFcb(a1, 192, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
  v15 = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 360), a2, (int)BackupFcb + 288, *a3, 0LL);
  TxfMoveReparsePoint(a1);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 88),
    2,
    *(_QWORD *)(a1 + 360),
    *(_DWORD *)(BackupFcb + 164),
    *(_QWORD *)(a2 + 8),
    1);
  TxfInsertReparseIsoEntry(
    a1,
    *(_QWORD *)(a2 + 88),
    0,
    *(_QWORD *)(a1 + 360),
    *(_DWORD *)(BackupFcb + 164),
    *(_QWORD *)(BackupFcb + 8),
    0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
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
    a1,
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
  NtfsCheckpointCurrentTransaction(a1);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 168LL));
  LOBYTE(v11) = 1;
  TxfClearTxnVisibleReparseIsoEntry(*(_QWORD *)(a2 + 88), *(unsigned int *)(BackupFcb + 164), *(_QWORD *)(a2 + 8), v11);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL));
}
