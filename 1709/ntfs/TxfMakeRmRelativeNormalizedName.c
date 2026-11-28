/*
 * XREFs of TxfMakeRmRelativeNormalizedName @ 0x1C002B990
 * Callers:
 *     TxfComputeFileIdentityLength @ 0x1C0052734 (TxfComputeFileIdentityLength.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C015FA34 (TxfAddFileIdentityToLogRec.c)
 *     TxfCompareNameForTxfLogging @ 0x1C01F676C (TxfCompareNameForTxfLogging.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfMakeRmRelativeNormalizedName(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  unsigned __int16 v3; // ax
  __int16 v4; // ax
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int16 v7; // r9
  __int16 v8; // ax

  v3 = *a2;
  if ( a1 == *(_QWORD *)(*(_QWORD *)(a1 + 16) + 6304LL) )
  {
    v4 = v3 - 2;
    *(_WORD *)a3 = v4;
    *(_WORD *)(a3 + 2) = v4;
    result = *((_QWORD *)a2 + 1) + 2LL;
LABEL_3:
    *(_QWORD *)(a3 + 8) = result;
    return result;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v7 = *(_WORD *)(v6 + 640);
  if ( v3 <= v7 )
  {
    result = 0LL;
    *(_DWORD *)a3 = 0;
    goto LABEL_3;
  }
  v8 = v3 - v7 - 2;
  *(_WORD *)a3 = v8;
  *(_WORD *)(a3 + 2) = v8;
  result = *((_QWORD *)a2 + 1) + 2LL;
  *(_QWORD *)(a3 + 8) = result + *(unsigned __int16 *)(v6 + 640);
  return result;
}
