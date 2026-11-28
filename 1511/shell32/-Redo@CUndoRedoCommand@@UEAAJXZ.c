/*
 * XREFs of ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x1803A2750
 * Callers:
 *     <none>
 * Callees:
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803A2790 (-_UndoThread@@YAKPEAX@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Redo(CUndoRedoCommand *this)
{
  _UndoThread(0LL);
  return 0LL;
}
