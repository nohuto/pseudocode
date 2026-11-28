/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C00461C0
 * Callers:
 *     TxfAddSavedDeletedLink @ 0x1C0045428 (TxfAddSavedDeletedLink.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C00461EC (TxfDeleteSavedDeletedLinkList.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01D1B1C (TxfRestoreIsoSnapshots.c)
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
