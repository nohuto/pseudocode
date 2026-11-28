/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C002636C
 * Callers:
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002631C (TxfDeleteSavedDeletedLinkList.c)
 *     TxfAddSavedDeletedLink @ 0x1C0026CAC (TxfAddSavedDeletedLink.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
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
