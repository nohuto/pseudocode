/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WBI@EAAKXZ @ 0x18011C440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 24));
}
