/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072090
 * Callers:
 *     ?QueryInterface@CUndoRedoCommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6280 (-QueryInterface@CUndoRedoCommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUndoRedoCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6290 (-QueryInterface@CUndoRedoCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoRedoCommand::QueryInterface(CUndoRedoCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CUndoRedoCommand::QueryInterface'::`2'::s_rgQitab, a2, a3);
}
