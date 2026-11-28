/*
 * XREFs of TxfUndoCreateNewFile @ 0x1C01E73CC
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01CB3F0 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01D5240 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01DB254 (TxfRebuildNamespaceIsolationDuringRecovery.c)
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
  NTSTATUS v11; // eax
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v11, 3239271);
      ExRaiseStatus(v12);
    }
  }
}
