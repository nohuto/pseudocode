/*
 * XREFs of ?QueryInterface@CElementWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800687F0
 * Callers:
 *     ?QueryInterface@CElementWithSite@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120020 (-QueryInterface@CElementWithSite@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180120030 (-QueryInterface@CNavigateButton@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CElementWithSite::QueryInterface(CElementWithSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, a2, a3);
}
