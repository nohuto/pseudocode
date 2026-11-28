/*
 * XREFs of ?QueryInterface@CAssocHandlerInvoker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180242470
 * Callers:
 *     ?QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114ED0 (-QueryInterface@CAssocHandlerInvoker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandlerInvoker::QueryInterface(CAssocHandlerInvoker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180528F50, a2, a3);
}
