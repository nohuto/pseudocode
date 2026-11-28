/*
 * XREFs of ?Release@CUndoRedoCommand@@UEAAKXZ @ 0x1800126D0
 * Callers:
 *     CUndoCommand_CreateInstance @ 0x180012420 (CUndoCommand_CreateInstance.c)
 *     CRedoCommand_CreateInstance @ 0x1800124D0 (CRedoCommand_CreateInstance.c)
 *     ?Release@CUndoRedoCommand@@W7EAAKXZ @ 0x1801161A0 (-Release@CUndoRedoCommand@@W7EAAKXZ.c)
 *     ?Release@CUndoRedoCommand@@WBA@EAAKXZ @ 0x1801161B0 (-Release@CUndoRedoCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCUndoRedoCommand@@UEAAPEAXI@Z @ 0x180012600 (--_GCUndoRedoCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::Release(CUndoRedoCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CUndoRedoCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
