/*
 * XREFs of ?AddRef@CExtractConstIcon@@WCA@EAAKXZ @ 0x1801B5D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CExtractConstIcon::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 32));
}
