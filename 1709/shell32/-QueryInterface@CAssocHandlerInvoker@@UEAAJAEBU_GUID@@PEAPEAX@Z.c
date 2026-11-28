/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180243210
 * Callers:
 *     ?QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115680 (-QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandlerInvoker::QueryInterface(CAssocHandlerInvoker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180528200, a2, a3);
}
