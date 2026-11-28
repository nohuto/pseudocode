/*
 * XREFs of ?QueryInterface@CFSIconManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSIconManager::QueryInterface(CFSIconManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180699E90, a2, a3);
}
