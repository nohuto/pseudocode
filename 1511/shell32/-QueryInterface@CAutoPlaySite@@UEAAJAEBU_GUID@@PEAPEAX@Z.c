/*
 * XREFs of ?QueryInterface@CAutoPlaySite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304D60
 * Callers:
 *     ?QueryInterface@CAutoPlaySite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179D50 (-QueryInterface@CAutoPlaySite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlaySite::QueryInterface(CAutoPlaySite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAutoPlaySite::QueryInterface'::`2'::qit, a2, a3);
}
