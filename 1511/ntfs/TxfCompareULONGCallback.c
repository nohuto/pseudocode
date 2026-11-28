/*
 * XREFs of TxfCompareULONGCallback @ 0x1C0120350
 * Callers:
 *     TxfCompareTxfScbPtrForDirNotify @ 0x1C0028830 (TxfCompareTxfScbPtrForDirNotify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareULONGCallback(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 )
    return 0xFFFFFFFFLL;
  else
    return *a1 > *a2;
}
