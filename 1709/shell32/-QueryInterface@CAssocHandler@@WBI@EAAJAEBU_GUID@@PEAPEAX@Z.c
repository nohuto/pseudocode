/*
 * XREFs of ?QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 24), a2, a3);
}
