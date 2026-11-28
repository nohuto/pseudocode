/*
 * XREFs of ?Release@CCDBurnFolderViewCB@@WCA@EAAKXZ @ 0x180117C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderViewCB::Release(__int64 a1)
{
  return CDrivesViewCallback::Release((CBaseShellFolderViewCB *)(a1 - 32));
}
