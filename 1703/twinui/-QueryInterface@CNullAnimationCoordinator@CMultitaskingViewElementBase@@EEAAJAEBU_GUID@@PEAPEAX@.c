/*
 * XREFs of ?QueryInterface@CNullAnimationCoordinator@CMultitaskingViewElementBase@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180328D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultitaskingViewElementBase::CNullAnimationCoordinator::QueryInterface(
        CMultitaskingViewElementBase::CNullAnimationCoordinator *this,
        const _GUID *riid,
        void **ppvObject)
{
  return QISearch(
           this,
           `CMultitaskingViewElementBase::CNullAnimationCoordinator::QueryInterface'::`2'::qit,
           riid,
           ppvObject);
}
