/*
 * XREFs of ?AddRef@CSharePointViewFVCB@@W7EAAKXZ @ 0x18017D880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePointViewFVCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 8));
}
