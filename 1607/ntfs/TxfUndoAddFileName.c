/*
 * XREFs of TxfUndoAddFileName @ 0x1C01F9B24
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01E46B4 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoAddFileName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *plsn2,
        CLFS_LSN *a5,
        int a6,
        HANDLE *a7,
        _QWORD *a8)
{
  bool v8; // cf
  int v10; // ecx
  signed __int32 v11; // eax
  NTSTATUS v12; // ebx
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v13) = 0;
  if ( v8 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, a3 + 96, a3 + 80, a3 + 112, 1);
    return;
  }
  v10 = *(_DWORD *)(a3 + 4);
  if ( a5 )
    plsn2 = a5;
  if ( v10 == 2 )
  {
    v11 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)&v13, a7, a8);
  }
  else
  {
    if ( v10 != 5 )
      return;
    v11 = TxfDoSetShortNameWork(a1, a2, a3, a5 == 0LL, a5 != 0LL, plsn2, (__int64)a7);
  }
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v11, 3239051LL);
    ExRaiseStatus(v12);
  }
}
