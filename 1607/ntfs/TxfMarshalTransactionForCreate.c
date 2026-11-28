/*
 * XREFs of TxfMarshalTransactionForCreate @ 0x1C00CA230
 * Callers:
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsNetworkOpenCreate @ 0x1C010B2B0 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfMarshalTransactionForCreate(__int64 a1, __int64 a2)
{
  PVOID TransactionObject; // rdi
  USHORT *v5; // rsi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax

  TransactionObject = 0LL;
  *(_QWORD *)(a2 + 184) = 0LL;
  v5 = (USHORT *)(a2 + 86);
  *(_WORD *)(a2 + 86) = -2;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 176) + 48LL));
    if ( TransactionParameterBlock )
    {
      TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( v5 )
        *v5 = TransactionParameterBlock->TxFsContext;
    }
    else if ( v5 )
    {
      *v5 = -2;
    }
    if ( TransactionObject )
    {
      ObfReferenceObject(TransactionObject);
      *(_QWORD *)(a2 + 184) = TransactionObject;
    }
    else if ( *(_WORD *)(a2 + 86) != 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 3213434LL);
      ExRaiseStatus(-1072103388);
    }
  }
}
