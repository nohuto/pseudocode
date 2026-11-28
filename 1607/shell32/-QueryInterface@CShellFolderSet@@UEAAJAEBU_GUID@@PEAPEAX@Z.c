/*
 * XREFs of ?QueryInterface@CShellFolderSet@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801019A0
 * Callers:
 *     ?QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7170 (-QueryInterface@CShellFolderSet@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7180 (-QueryInterface@CShellFolderSet@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellFolderSet::QueryInterface(CShellFolderSet *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A28D0, a2, a3);
}
