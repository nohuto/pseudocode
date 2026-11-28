/*
 * XREFs of ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180006A80
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x180006B44 (-CanDo@@YAHH@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::GetState(CUndoRedoCommand *this, struct IShellItemArray *a2, __int64 a3, BOOL *a4)
{
  BOOL v5; // ecx
  __int64 result; // rax

  v5 = CanDo(*((_DWORD *)this + 9)) == 0;
  result = 0LL;
  *a4 = v5;
  return result;
}
