/*
 * XREFs of ?QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 56), a2, a3);
}
