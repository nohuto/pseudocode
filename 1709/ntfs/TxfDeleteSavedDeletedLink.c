/*
 * XREFs of TxfDeleteSavedDeletedLink @ 0x1C002D2A8
 * Callers:
 *     TxfAddSavedDeletedLink @ 0x1C002BFA4 (TxfAddSavedDeletedLink.c)
 *     TxfDeleteSavedDeletedLinkList @ 0x1C002D254 (TxfDeleteSavedDeletedLinkList.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01F9B38 (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfDeleteSavedDeletedLink(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
