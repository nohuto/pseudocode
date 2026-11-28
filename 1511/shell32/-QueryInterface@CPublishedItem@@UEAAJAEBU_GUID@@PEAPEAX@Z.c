/*
 * XREFs of ?QueryInterface@CPublishedItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F820
 * Callers:
 *     ?QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801816C0 (-QueryInterface@CPublishedItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801816D0 (-QueryInterface@CPublishedItem@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801816E0 (-QueryInterface@CPublishedItem@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801816F0 (-QueryInterface@CPublishedItem@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181700 (-QueryInterface@CPublishedItem@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedItem::QueryInterface(CPublishedItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedItem::QueryInterface'::`2'::qit, a2, a3);
}
