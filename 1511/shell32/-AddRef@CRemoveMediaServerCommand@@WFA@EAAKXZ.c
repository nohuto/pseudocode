/*
 * XREFs of ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180176720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRemoveMediaServerCommand::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 80));
}
