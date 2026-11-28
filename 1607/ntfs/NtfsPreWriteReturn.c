/*
 * XREFs of NtfsPreWriteReturn @ 0x1C0050828
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C01CC430 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  if ( (*a4 & 0x40) != 0 )
    NtfsReleasePagingResourcePriv(a1, a2);
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
