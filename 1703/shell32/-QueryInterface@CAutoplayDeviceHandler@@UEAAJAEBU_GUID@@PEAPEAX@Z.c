/*
 * XREFs of ?QueryInterface@CAutoplayDeviceHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DF740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayDeviceHandler::QueryInterface(
        CAutoplayDeviceHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180501300, a2, a3);
}
