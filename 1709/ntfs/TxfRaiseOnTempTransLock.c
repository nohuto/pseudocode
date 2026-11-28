/*
 * XREFs of TxfRaiseOnTempTransLock @ 0x1C002B9CC
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C0052734 (TxfComputeFileIdentityLength.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C015FA34 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0204230 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 */

__int64 __fastcall TxfRaiseOnTempTransLock(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)(a2 + 304);
  v5 = *(_DWORD *)(result + 4);
  if ( (v5 & 0x400000) != 0 )
  {
    if ( (v5 & 0x8000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4461271LL);
      ExRaiseStatus(-1073741670);
    }
    v6 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
    *(_DWORD *)(v6 + 16) |= 0x2000u;
    *(_DWORD *)(a1 + 396) |= 0x20000u;
    v7 = *(_QWORD *)(a2 + 288);
    *(_QWORD *)(v6 + 32) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 32) + 48LL));
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 4461279LL);
    ExRaiseStatus(-1073741608);
  }
  return result;
}
