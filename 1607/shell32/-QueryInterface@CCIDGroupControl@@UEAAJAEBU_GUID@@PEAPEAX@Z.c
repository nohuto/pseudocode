/*
 * XREFs of ?QueryInterface@CCIDGroupControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012ED80
 * Callers:
 *     ?QueryInterface@CCIDGroupControl@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD000 (-QueryInterface@CCIDGroupControl@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCIDGroupControl::QueryInterface(CCIDGroupControl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCIDGroupControl::QueryInterface'::`2'::qit, a2, a3);
}
