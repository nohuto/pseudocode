/*
 * XREFs of ?QueryInterface@CCIDGroupControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013DF10
 * Callers:
 *     ?QueryInterface@CCIDGroupControl@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017FC40 (-QueryInterface@CCIDGroupControl@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCIDGroupControl::QueryInterface(CCIDGroupControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCIDGroupControl::QueryInterface'::`2'::qit, a2, a3);
}
