/*
 * XREFs of ?QueryService@CSendToMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804B2E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSendToMenu::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  return IUnknown_QueryService(*(this - 5), a2, a3, a4);
}
