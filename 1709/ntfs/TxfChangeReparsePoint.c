/*
 * XREFs of TxfChangeReparsePoint @ 0x1C01F5FC0
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01184B0 (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01F793C (TxfDoLogOldReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C01F7968 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01F90B4 (TxfMoveReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01FAC2C (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01FAF9C (TxfWriteMoveAttrLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01FFACC (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfChangeReparsePoint(_QWORD *a1, __int64 a2, void *a3, __int64 a4, int a5, __int64 *a6)
{
  unsigned int v6; // r13d
  char v10; // r12
  __int64 v11; // r8
  __int64 BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // r8d
  _WORD *v20; // rax
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-98h]
  int v25; // [rsp+20h] [rbp-98h]
  int v26; // [rsp+20h] [rbp-98h]
  _QWORD v27[8]; // [rsp+78h] [rbp-40h] BYREF

  v6 = a4;
  v10 = 0;
  if ( (unsigned __int8)TxfDoLogOldReparsePoint(a2, a2, 0LL, a4) )
  {
    BackupFcb = TxfGetBackupFcb((_DWORD)a1, a1[45], a2, 0, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL), 0);
    v10 = 1;
    v27[0] = TxfWriteMoveAttrLogRecord((_DWORD)a1, a1[45], a2, (int)BackupFcb + 296, *a6, 0LL);
    TxfMoveReparsePoint((int)a1);
    TxfInsertReparseIsoEntry(
      (_DWORD)a1,
      *(_QWORD *)(a2 + 88),
      3,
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
    v27[0] = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, v6, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal((__int64)a1, a2, a3, v6, a5, 1, (unsigned int **)a6);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      a2,
      v14,
      v15,
      v24,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      BackupFcb,
      v16,
      v17,
      v25,
      0,
      ((*(_DWORD *)(BackupFcb + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 304) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 304) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, v11, v11, v11, v11, 16);
    v27[0] = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, v6, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    v19 = ~(unsigned __int16)v18[11] & 0x400;
    v18[11] |= v19;
    v18[10] |= v19 & *(_DWORD *)(a2 + 160);
    v18[1] |= 0x10u;
    v20 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    v21 = *((_DWORD *)v20 + 1);
    if ( (v21 & 0x40) == 0 )
    {
      *((_DWORD *)v20 + 22) = *(_DWORD *)(a2 + 164);
      *((_DWORD *)v20 + 1) = v21 | 0x40;
    }
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_((__int64)a1, a2, 0, (char *)a3, v6, 1u, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry((_DWORD)a1, *(_QWORD *)(a2 + 88), 1, a1[45], *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 0);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      a2,
      v22,
      v23,
      v26,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v27,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( v10 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL));
}
