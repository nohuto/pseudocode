/*
 * XREFs of ?QueryInterface@CLayoutFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033E130
 * Callers:
 *     ?QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B68F0 (-QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolderEnum::QueryInterface(CLayoutFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B05B0, a2, a3);
}
