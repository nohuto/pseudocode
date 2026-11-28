/*
 * XREFs of ?QueryInterface@CFSIconManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043CDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSIconManager::QueryInterface(CFSIconManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D9FA0, a2, a3);
}
