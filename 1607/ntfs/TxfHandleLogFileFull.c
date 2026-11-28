/*
 * XREFs of TxfHandleLogFileFull @ 0x1C01E98AC
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C0141A40 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLogFullHandlerCompletionNotification @ 0x1C004E730 (TxfLogFullHandlerCompletionNotification.c)
 */

NTSTATUS __fastcall TxfHandleLogFileFull(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
  if ( result == 2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 552));
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    result = ClfsMgmtHandleLogFileFull(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( result >= 0 && result != 259 )
      return TxfLogFullHandlerCompletionNotification(*(_QWORD *)(a2 + 496), result, 0, a2);
  }
  return result;
}
