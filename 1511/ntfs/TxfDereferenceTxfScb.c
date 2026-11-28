/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C01354B4
 * Callers:
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0126AB4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0133FC8 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C013550C (TxfDeleteTxfScb.c)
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
