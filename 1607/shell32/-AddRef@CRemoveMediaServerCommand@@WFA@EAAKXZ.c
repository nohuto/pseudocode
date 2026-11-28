/*
 * XREFs of ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1801B7030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoveMediaServerCommand::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 80));
}
