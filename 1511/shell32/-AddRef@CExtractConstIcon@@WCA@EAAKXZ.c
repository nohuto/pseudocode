/*
 * XREFs of ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x180179460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExtractConstIcon::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 32));
}
