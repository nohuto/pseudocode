/*
 * XREFs of TxfUndoCreateNewFile @ 0x1C01FAC3C
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01E46B4 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoCreateNewFile(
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
  char v9; // r10
  signed __int32 v11; // eax
  NTSTATUS v12; // ebx
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v8 = *(_DWORD *)(a3 + 64) < 0xC8u;
  v9 = 1;
  LOBYTE(v13) = 1;
  if ( v8 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, a3 + 96, a3 + 80, a3 + 112, 1);
  }
  else
  {
    if ( a5 )
      plsn2 = a5;
    else
      v9 = 0;
    v11 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, v9, plsn2, (__int64)&v13, a7, a8);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v11, 3239304LL);
      ExRaiseStatus(v12);
    }
  }
}
