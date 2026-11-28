/*
 * XREFs of ?AddRef@CDrivesViewCallback@@WFA@EAAKXZ @ 0x18011BB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDrivesViewCallback::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 80));
}
