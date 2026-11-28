/*
 * XREFs of ?QueryInterface@CGITCookieProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DCA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CGITCookieProvider::QueryInterface(CGITCookieProvider *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805015D0, a2, a3);
}
