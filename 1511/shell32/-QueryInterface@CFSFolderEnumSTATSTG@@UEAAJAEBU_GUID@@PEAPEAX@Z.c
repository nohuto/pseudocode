/*
 * XREFs of ?QueryInterface@CFSFolderEnumSTATSTG@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180467A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderEnumSTATSTG::QueryInterface(CFSFolderEnumSTATSTG *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18069BE00, a2, a3);
}
