/*
 * XREFs of ?QueryInterface@CGITCookieProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048DF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CGITCookieProvider::QueryInterface(CGITCookieProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625020, a2, a3);
}
