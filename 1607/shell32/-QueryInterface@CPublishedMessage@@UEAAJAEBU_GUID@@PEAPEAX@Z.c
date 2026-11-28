/*
 * XREFs of ?QueryInterface@CPublishedMessage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180491DD0
 * Callers:
 *     ?QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BEB30 (-QueryInterface@CPublishedMessage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BEB40 (-QueryInterface@CPublishedMessage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BEB50 (-QueryInterface@CPublishedMessage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPublishedMessage::QueryInterface(CPublishedMessage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPublishedMessage::QueryInterface'::`2'::qit, a2, a3);
}
