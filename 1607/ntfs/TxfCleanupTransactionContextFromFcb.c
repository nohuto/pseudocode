/*
 * XREFs of TxfCleanupTransactionContextFromFcb @ 0x1C01E5E94
 * Callers:
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 */

void __fastcall TxfCleanupTransactionContextFromFcb(__int64 a1, __int64 *a2)
{
  if ( *a2 )
    TxfDereferenceTransaction(a2, 1);
}
