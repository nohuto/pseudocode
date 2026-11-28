/*
 * XREFs of ?QueryInterface@CBurnEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18022D3F0
 * Callers:
 *     ?QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801756E0 (-QueryInterface@CBurnEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBurnEventHandler::QueryInterface(CBurnEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18067AF00, a2, a3);
}
