/*
 * XREFs of ?AddRef@CBriefcaseViewCB@@WFA@EAAKXZ @ 0x180179470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBriefcaseViewCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 80));
}
