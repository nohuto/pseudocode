/*
 * XREFs of TxfReleaseTempTxLock @ 0x1C0052BD8
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall TxfReleaseTempTxLock(PVOID *a1)
{
  __int64 result; // rax

  ExAcquireResourceExclusiveLite(*((PERESOURCE *)*a1 + 17), 1u);
  *((_DWORD *)*a1 + 1) &= 0xF7BFFFFF;
  result = TxfDereferenceTxfFcb(*a1);
  *a1 = 0LL;
  return result;
}
