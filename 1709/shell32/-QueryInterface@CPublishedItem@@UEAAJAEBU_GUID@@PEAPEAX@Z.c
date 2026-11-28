/*
 * XREFs of ?QueryInterface@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180406010
 * Callers:
 *     ?QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA30 (-QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA40 (-QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA50 (-QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA60 (-QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CA70 (-QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItem::QueryInterface(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedItem::QueryInterface'::`2'::qit, a2, a3);
}
