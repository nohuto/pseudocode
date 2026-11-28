/*
 * XREFs of ?QueryInterface@CSuppressAutoplay@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041CFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuppressAutoplay::QueryInterface(CSuppressAutoplay *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180699960, a2, a3);
}
