/*
 * XREFs of TxfChangeReparsePoint @ 0x1C01C8BB8
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01CC4D0 (TxfDoLogOldReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C01CCCB8 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01CF05C (TxfMoveReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01D5B20 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01D5EB0 (TxfWriteMoveAttrLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01DE670 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfChangeReparsePoint(_QWORD *a1, __int64 a2, char *a3, int a4, int a5, __int64 *a6)
{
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
  int Lengtha; // [rsp+20h] [rbp-98h]
  int Lengthb; // [rsp+20h] [rbp-98h]
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  int Lengthc; // [rsp+20h] [rbp-98h]
  __int64 v28[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb((int)a1, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL), 0);
    v10 = 1;
    v28[0] = TxfWriteMoveAttrLogRecord((_DWORD)a1, a1[45], a2, (int)BackupFcb + 288, *a6, 0LL);
    TxfMoveReparsePoint((int)a1, a2, BackupFcb, (__int64)a6);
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
    v28[0] = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal((__int64)a1, a2, a3, a4, a5, 1, (PVOID *)a6);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      a2,
      v14,
      v15,
      Lengtha,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v28,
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
      Lengthb,
      0,
      ((*(_DWORD *)(BackupFcb + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, v11, v11, v11, v11, 16);
    v28[0] = TxfWriteAttributeLogRecord((_DWORD)a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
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
    LODWORD(Length) = a4;
    NtfsChangeAttributeValue((__int64)a1, a2, 0, a3, Length, 1, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry((_DWORD)a1, *(_QWORD *)(a2 + 88), 1, a1[45], *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 0);
    TxfUpdateTxfDataAttributeMembers(
      (__int64)a1,
      a2,
      v22,
      v23,
      Lengthc,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( v10 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL));
}
