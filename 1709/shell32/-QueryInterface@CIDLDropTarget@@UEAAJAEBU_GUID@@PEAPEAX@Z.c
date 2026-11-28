/*
 * XREFs of ?QueryInterface@CIDLDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FB850
 * Callers:
 *     ?QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115ED0 (-QueryInterface@CMergedFldrDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIDLDropTarget::QueryInterface(CIDLDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F8858, a2, a3);
}
