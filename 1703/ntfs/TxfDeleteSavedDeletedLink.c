/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C0028334
 * Callers:
 *     TxfDeleteSavedDeletedLinkList @ 0x1C00282E0 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfAddSavedDeletedLink @ 0x1C0028CE0 (TxfAddSavedDeletedLink.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(a1, 0);
}
