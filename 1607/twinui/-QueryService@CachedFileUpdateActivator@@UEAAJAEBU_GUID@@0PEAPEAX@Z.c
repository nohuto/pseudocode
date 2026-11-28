/*
 * XREFs of ?QueryService@CachedFileUpdateActivator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804A5AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CachedFileUpdateActivator::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return IUnknown_QueryService(*(this - 2), a2, a3, a4);
}
