/*
 * XREFs of TxfUndoAddFileName @ 0x1C0207714
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01F53DC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoAddFileName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        int a6,
        HANDLE *a7,
        _QWORD *a8)
{
  bool v8; // cf
  int v11; // ecx
  CLFS_LSN *plsn2; // r9
  signed __int32 v13; // eax
  NTSTATUS v14; // ebx
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v15) = 0;
  if ( v8 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, a3 + 96, a3 + 80, a3 + 112, 1);
    return;
  }
  v11 = *(_DWORD *)(a3 + 4);
  plsn2 = a5;
  if ( !a5 )
    plsn2 = a4;
  if ( v11 == 2 )
  {
    v13 = TxfAddRemoveLinkOnAbortRecovery(
            a1,
            (const CLFS_LSN *)a2,
            a3,
            a5 == 0LL,
            a5 != 0LL,
            plsn2,
            (__int64)&v15,
            a7,
            a8);
  }
  else
  {
    if ( v11 != 5 )
      return;
    v13 = TxfDoSetShortNameWork(a1, (const CLFS_LSN *)a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)a7);
  }
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v13, 3238984LL);
    ExRaiseStatus(v14);
  }
}
