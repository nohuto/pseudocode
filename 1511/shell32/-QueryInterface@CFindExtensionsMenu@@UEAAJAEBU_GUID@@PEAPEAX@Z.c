/*
 * XREFs of ?QueryInterface@CFindExtensionsMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C2AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFindExtensionsMenu::QueryInterface(CFindExtensionsMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180683D58, a2, a3);
}
