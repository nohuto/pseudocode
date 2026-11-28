/*
 * XREFs of TxfUndoDeleteFile @ 0x1C01FAD18
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01E9F6C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01D1414 (TxfRaiseBoundsCheckFailure.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01E46B4 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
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
  char v11; // dl
  signed __int32 v12; // eax
  NTSTATUS v13; // ebp
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 64) < 0xC8u;
  LOBYTE(v18) = 0;
  if ( v7 )
    TxfRaiseBoundsCheckFailure();
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, (PRTL_AVL_TABLE *)a2, a3, a3 + 96, a3 + 80, a3 + 112, 0);
  }
  else
  {
    if ( a5 )
    {
      plsn2 = a5;
      v11 = 1;
    }
    else
    {
      v11 = 0;
    }
    v12 = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, a5 == 0LL, v11, plsn2, (__int64)&v18, a6, a7);
    v13 = v12;
    if ( v12 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v12, 3239911LL);
      ExRaiseStatus(v13);
    }
    if ( (_BYTE)v18 )
    {
      if ( a5 )
      {
        v14 = *(_QWORD **)(a2 + 184);
        v15 = (_QWORD *)(a2 + 176);
        if ( v14 != v15 )
        {
          while ( v14[3] != *(_QWORD *)(a3 + 8) )
          {
            v14 = (_QWORD *)v14[1];
            if ( v14 == v15 )
              return;
          }
          v16 = *v14;
          v17 = (_QWORD *)v14[1];
          if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v17 != v14 )
            __fastfail(3u);
          *v17 = v16;
          *(_QWORD *)(v16 + 8) = v17;
        }
      }
    }
  }
}
