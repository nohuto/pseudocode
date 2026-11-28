/*
 * XREFs of ?AddRef@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x1801BE220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBriefcaseViewCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 80));
}
