/*
 * XREFs of ?QueryInterface@CUndoRedoCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUndoRedoCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CUndoRedoCommand::QueryInterface((CUndoRedoCommand *)(a1 - 16), a2, a3);
}
