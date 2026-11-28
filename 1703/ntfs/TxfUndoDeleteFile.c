/*
 * XREFs of TxfUndoDeleteFile @ 0x1C0208928
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01FA7D8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01E8A58 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01F53DC (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 */

void __fastcall TxfUndoDeleteFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CLFS_LSN *plsn2,
        CLFS_LSN *a5,
        HANDLE *a6,
        _QWORD *a7)
{
  bool v7; // cf
  __int64 v11; // r14
  CLFS_LSN *v12; // r8
  signed __int32 v13; // eax
  NTSTATUS v14; // ebp
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // [rsp+80h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v19) = 0;
  if ( v7 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, a3 + 96, a3 + 80, a3 + 112, 0);
  }
  else
  {
    v11 = (__int64)a5;
    v12 = a5;
    if ( !a5 )
      v12 = plsn2;
    v13 = TxfAddRemoveLinkOnAbortRecovery(
            a1,
            (const CLFS_LSN *)a2,
            a3,
            a5 == 0LL,
            a5 != 0LL,
            v12,
            (__int64)&v19,
            a6,
            a7);
    v14 = v13;
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v13, 3239844LL);
      ExRaiseStatus(v14);
    }
    if ( (_BYTE)v19 )
    {
      if ( v11 )
      {
        v15 = *(_QWORD **)(a2 + 184);
        v16 = (_QWORD *)(a2 + 176);
        if ( v15 != v16 )
        {
          while ( v15[3] != *(_QWORD *)(a3 + 8) )
          {
            v15 = (_QWORD *)v15[1];
            if ( v15 == v16 )
              return;
          }
          v17 = *v15;
          v18 = (_QWORD *)v15[1];
          if ( *(_QWORD **)(*v15 + 8LL) != v15 || (_QWORD *)*v18 != v15 )
            __fastfail(3u);
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
        }
      }
    }
  }
}
