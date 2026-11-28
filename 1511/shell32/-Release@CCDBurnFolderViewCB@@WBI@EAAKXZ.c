/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x180180DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CBriefcaseViewCB::Release((CBriefcaseViewCB *)(a1 - 24));
}
