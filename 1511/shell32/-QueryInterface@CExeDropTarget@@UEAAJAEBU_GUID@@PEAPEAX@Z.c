/*
 * XREFs of ?QueryInterface@CExeDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E6220
 * Callers:
 *     ?QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178E30 (-QueryInterface@CExeDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178E40 (-QueryInterface@CExeDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExeDropTarget::QueryInterface(CExeDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622480, a2, a3);
}
