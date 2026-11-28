/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C0160D1C
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00C6E70 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryViewIndex @ 0x1C0119AB8 (NtfsQueryViewIndex.c)
 *     TxfCheckPathComponent @ 0x1C0160404 (TxfCheckPathComponent.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01FFACC (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002BC2C (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfParkRequest @ 0x1C012571C (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01610C0 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  _DWORD *v8; // rax
  __int64 v9; // rdx

  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      LOBYTE(v7) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, v7, 1);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 2621909LL);
      ExRaiseStatus(-1073741608);
    }
    if ( TransactionRequest == 30 )
    {
      if ( *(_DWORD *)(a2 + 436) < 4u )
        TxfRaiseAndAbortAtTopLevelPriv(
          a1,
          a2,
          1,
          1,
          1,
          30,
          (__int64)"TxfReferenceTransactionForIsolation",
          (__int64)"TxfCallbacks.c",
          224);
      v9 = *(unsigned int *)(a2 + 432);
      if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v9 )
        NtfsStatusTraceAndDebugInternal(a1, v9, 2621925LL);
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621925LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    v8 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    v8[4] |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}
