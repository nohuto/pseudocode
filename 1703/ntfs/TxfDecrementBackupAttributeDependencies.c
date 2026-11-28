/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C004833C
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0048370 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C004CA74 (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL) )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFBFF);
  return *(unsigned int *)(*(_QWORD *)(a1 + 512) + 36LL);
}
