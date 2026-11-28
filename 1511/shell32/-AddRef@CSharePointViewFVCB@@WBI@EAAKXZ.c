/*
 * XREFs of ?AddRef@CSharePointViewFVCB@@WBI@EAAKXZ @ 0x180180C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePointViewFVCB::AddRef(__int64 a1)
{
  return CBaseShellFolderViewCB::AddRef((CBaseShellFolderViewCB *)(a1 - 24));
}
