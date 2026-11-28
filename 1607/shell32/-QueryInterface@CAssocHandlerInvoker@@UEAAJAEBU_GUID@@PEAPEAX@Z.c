/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F17D0
 * Callers:
 *     ?QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B5590 (-QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandlerInvoker::QueryInterface(CAssocHandlerInvoker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D6460, a2, a3);
}
