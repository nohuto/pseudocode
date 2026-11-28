/*
 * XREFs of TxfCleanupTransactionContextFromFcb @ 0x1C01D68D4
 * Callers:
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 */

void __fastcall TxfCleanupTransactionContextFromFcb(__int64 a1, __int64 *a2)
{
  if ( *a2 )
    TxfDereferenceTransaction(a2, 1);
}
