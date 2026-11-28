/*
 * XREFs of NtfsPreWriteReturn @ 0x1C004D038
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  if ( (*a4 & 0x40) != 0 )
    NtfsReleasePagingResourcePriv(a1, a2);
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
