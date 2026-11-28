/*
 * XREFs of ?QueryInterface@CItemHandlerCache@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034BA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemHandlerCache::QueryInterface(CItemHandlerCache *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CItemHandlerCache::QueryInterface'::`2'::qit, a2, a3);
}
