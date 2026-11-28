/*
 * XREFs of ?QueryInterface@CShellFolderSet@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800327F0
 * Callers:
 *     ?QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116640 (-QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116650 (-QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderSet::QueryInterface(CShellFolderSet *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E09B0, a2, a3);
}
