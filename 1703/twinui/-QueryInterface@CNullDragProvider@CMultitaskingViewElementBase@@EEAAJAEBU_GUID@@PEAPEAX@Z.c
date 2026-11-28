/*
 * XREFs of ?QueryInterface@CNullDragProvider@CMultitaskingViewElementBase@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180328D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultitaskingViewElementBase::CNullDragProvider::QueryInterface(
        CMultitaskingViewElementBase::CNullDragProvider *this,
        const _GUID *riid,
        void **ppvObject)
{
  return QISearch(this, `CMultitaskingViewElementBase::CNullDragProvider::QueryInterface'::`2'::qit, riid, ppvObject);
}
