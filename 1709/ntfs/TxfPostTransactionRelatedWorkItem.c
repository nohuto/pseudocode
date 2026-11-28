/*
 * XREFs of TxfPostTransactionRelatedWorkItem @ 0x1C01610C0
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0160D1C (TxfReferenceTransactionForIsolation.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0161714 (TxfSetupTransactionContextFromFcb.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0169E24 (TxfReferenceTransactionForCreate.c)
 *     TxfGetImplicitTrans @ 0x1C016C068 (TxfGetImplicitTrans.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012669C (TxfSearchAddTxfFcbCleanupList.c)
 */

_DWORD *__fastcall TxfPostTransactionRelatedWorkItem(__int64 a1, int a2, __int64 a3, char a4, char a5)
{
  _DWORD *v8; // rsi
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = a3;
  v8 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
  v8[4] |= a2;
  if ( !a4 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  *((_QWORD *)v8 + 3) = a3;
  ++*(_DWORD *)(a3 + 4);
  if ( a5 )
  {
    if ( *(_WORD *)(a3 + 8) <= 1u )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
      TxfDereferenceTransaction(v10, 1);
      return v8;
    }
    TxfDereferenceTransaction(v10, 1);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  return v8;
}
