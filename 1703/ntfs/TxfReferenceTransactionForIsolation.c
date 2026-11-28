/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C0154FB0
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00F2300 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 *     TxfCheckPathComponent @ 0x1C01546B8 (TxfCheckPathComponent.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01F0C80 (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfGetTransactionRequest @ 0x1C0029168 (TxfGetTransactionRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0049038 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfParkRequest @ 0x1C013D260 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01FA270 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  _DWORD *v8; // rax
  unsigned __int32 v9; // edx

  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      LOBYTE(v7) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, v7, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2621909LL);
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
      v9 = *(_DWORD *)(a2 + 432);
      if ( NtfsStatusDebugFlags && v9 )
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
