/*
 * XREFs of ?QueryInterface@CDeviceEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceEventHandler::QueryInterface(CDeviceEventHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B0400, a2, a3);
}
