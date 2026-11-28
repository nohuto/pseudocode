/*
 * XREFs of ?GetSite@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSafeServiceSite::GetSite(IUnknown **this, const struct _GUID *a2, void **a3)
{
  return IUnknown_GetSite(this[3], a2, a3);
}
