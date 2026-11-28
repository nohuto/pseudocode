/*
 * XREFs of TxfRedoDeleteFile @ 0x1C01DD86C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01D5240 (TxfAddRemoveLinkOnAbortRecovery.c)
 */

__int64 __fastcall TxfRedoDeleteFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, int a5, HANDLE *a6, _QWORD *a7)
{
  __int64 result; // rax
  NTSTATUS v9; // ebx

  result = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, 0, 0, a4, 0LL, a6, a7);
  v9 = result;
  if ( (int)result < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, result, 3239996);
    ExRaiseStatus(v9);
  }
  return result;
}
