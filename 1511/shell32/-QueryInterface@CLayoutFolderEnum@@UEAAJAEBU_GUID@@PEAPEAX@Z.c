/*
 * XREFs of ?QueryInterface@CLayoutFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180043BD0
 * Callers:
 *     ?QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179C50 (-QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolderEnum::QueryInterface(CLayoutFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180615B08, a2, a3);
}
