/*
 * XREFs of ?QueryInterface@CFSFolderEnumSTATSTG@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolderEnumSTATSTG::QueryInterface(CFSFolderEnumSTATSTG *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805DA8A0, a2, a3);
}
