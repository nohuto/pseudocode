/*
 * XREFs of NtfsPreWriteReturn @ 0x1C0050DC0
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 * Callees:
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsPreWriteReturn(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  if ( (*a4 & 0x40) != 0 )
  {
    if ( *(_WORD *)a2 != 1794 )
      a2 = *(_QWORD *)(a2 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 104));
  }
  if ( a3 )
    TxfDereferenceTxfVscb(a3);
}
