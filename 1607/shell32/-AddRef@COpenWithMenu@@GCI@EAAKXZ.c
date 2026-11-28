/*
 * XREFs of ?AddRef@COpenWithMenu@@GCI@EAAKXZ @ 0x1801B2730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COpenWithMenu::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 40));
}
