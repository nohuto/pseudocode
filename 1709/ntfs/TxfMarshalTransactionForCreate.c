/*
 * XREFs of TxfMarshalTransactionForCreate @ 0x1C00D27C0
 * Callers:
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 *     NtfsCommonQueryOpen @ 0x1C013D0B8 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfMarshalTransactionForCreate(__int64 a1, __int64 a2)
{
  PVOID TransactionObject; // rdi
  USHORT *v5; // rsi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax

  TransactionObject = 0LL;
  *(_QWORD *)(a2 + 200) = 0LL;
  v5 = (USHORT *)(a2 + 86);
  *(_WORD *)(a2 + 86) = -2;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 192) + 48LL));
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
      *(_QWORD *)(a2 + 200) = TransactionObject;
    }
    else if ( *(_WORD *)(a2 + 86) != 0xFFFE )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863908LL, 3213433LL);
      ExRaiseStatus(-1072103388);
    }
  }
}
