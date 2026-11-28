/*
 * XREFs of ?QueryInterface@CEnumFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048B3C0
 * Callers:
 *     ?QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E500 (-QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItemVerbs::QueryInterface(CEnumFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180502270, a2, a3);
}
