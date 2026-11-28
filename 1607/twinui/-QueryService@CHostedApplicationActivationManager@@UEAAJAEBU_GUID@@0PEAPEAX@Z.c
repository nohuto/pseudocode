/*
 * XREFs of ?QueryService@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180288D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostedApplicationActivationManager::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return IUnknown_QueryService(*(this - 5), a2, a3, a4);
}
