/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C014DD90
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C014C82C (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C014DDEC (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(__int64 a1, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = *(_QWORD *)(a1 + 64);
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*(_DWORD *)(a1 + 28))-- == 1;
  if ( !v4 || *(_QWORD *)(a1 + 56) )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(a1);
}
