/*
 * XREFs of ?_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ @ 0x1801A2DE0
 * Callers:
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x18018BA08 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::_GetStackSize(CCommonParentUndoUnit *this)
{
  unsigned int *v1; // rdx
  __int64 result; // rax

  v1 = (unsigned int *)*((_QWORD *)this + 7);
  result = 0LL;
  if ( v1 )
    return *v1;
  return result;
}
