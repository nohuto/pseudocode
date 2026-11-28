/*
 * XREFs of ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180177180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocHandler::QueryInterface((CAssocHandler *)(a1 - 32), a2, a3);
}
