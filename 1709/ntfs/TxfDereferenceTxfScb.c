/*
 * XREFs of TxfDereferenceTxfScb @ 0x1C0165D74
 * Callers:
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012548C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0142334 (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     TxfDeleteTxfScb @ 0x1C0165DD0 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDereferenceTxfScb(_QWORD *P, char a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = P[8];
  if ( !a2 )
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v2 + 136), 1u);
  v4 = (*((_DWORD *)P + 7))-- == 1;
  if ( !v4 || P[7] )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
  else
    TxfDeleteTxfScb(P);
}
