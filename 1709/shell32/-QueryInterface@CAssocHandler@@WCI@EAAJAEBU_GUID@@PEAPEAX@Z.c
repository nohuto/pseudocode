/*
 * XREFs of ?QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 40), a2, a3);
}
