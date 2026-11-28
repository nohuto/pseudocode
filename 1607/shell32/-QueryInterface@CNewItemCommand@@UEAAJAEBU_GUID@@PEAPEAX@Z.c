/*
 * XREFs of ?QueryInterface@CNewItemCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000C3A0
 * Callers:
 *     ?QueryInterface@CNewItemCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFBA0 (-QueryInterface@CNewItemCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewItemCommand::QueryInterface(CNewItemCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CNewItemCommand::QueryInterface'::`2'::qit, a2, a3);
}
