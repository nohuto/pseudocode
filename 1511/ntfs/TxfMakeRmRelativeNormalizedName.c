/*
 * XREFs of TxfMakeRmRelativeNormalizedName @ 0x1C0026B4C
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C004B71C (TxfComputeFileIdentityLength.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C013959C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfCompareNameForTxfLogging @ 0x1C01C8624 (TxfCompareNameForTxfLogging.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfMakeRmRelativeNormalizedName(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // ax
  __int64 result; // rax
  __int64 v5; // r9
  unsigned __int16 v6; // ax
  __int16 v7; // cx

  if ( a1 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6312LL) )
  {
    v3 = *(_WORD *)a2 - 2;
    *(_WORD *)a3 = v3;
    *(_WORD *)(a3 + 2) = v3;
    result = *(_QWORD *)(a2 + 8) + 2LL;
LABEL_3:
    *(_QWORD *)(a3 + 8) = result;
    return result;
  }
  v5 = *(_QWORD *)(a1 + 96);
  v6 = *(_WORD *)(v5 + 632);
  if ( *(_WORD *)a2 <= v6 )
  {
    result = 0LL;
    *(_DWORD *)a3 = 0;
    goto LABEL_3;
  }
  v7 = *(_WORD *)a2 - v6 - 2;
  *(_WORD *)a3 = v7;
  *(_WORD *)(a3 + 2) = v7;
  result = *(_QWORD *)(a2 + 8) + 2LL;
  *(_QWORD *)(a3 + 8) = result + *(unsigned __int16 *)(v5 + 632);
  return result;
}
