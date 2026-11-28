/*
 * XREFs of ?QueryInterface@CCPLSearchTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120D80
 * Callers:
 *     ?QueryInterface@CCPLSearchTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C960 (-QueryInterface@CCPLSearchTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCPLSearchTarget::QueryInterface(CCPLSearchTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCPLSearchTarget::QueryInterface'::`2'::qit, a2, a3);
}
