/*
 * XREFs of TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     TxfGetImplicitTrans @ 0x1C0136980 (TxfGetImplicitTrans.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0144680 (TxfReferenceTransactionForCreate.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0147534 (TxfSetupTransactionContextFromFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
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
  if ( !a5 )
    goto LABEL_7;
  if ( *(_WORD *)(a3 + 8) > 1u )
  {
    TxfDereferenceTransaction(v10, 1);
LABEL_7:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
    return v8;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  TxfDereferenceTransaction(v10, 1);
  return v8;
}
