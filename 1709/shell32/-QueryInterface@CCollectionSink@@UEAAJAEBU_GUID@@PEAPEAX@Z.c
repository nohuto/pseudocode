/*
 * XREFs of ?QueryInterface@CCollectionSink@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCollectionSink::QueryInterface(CCollectionSink *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCollectionSink::QueryInterface'::`2'::qit, a2, a3);
}
