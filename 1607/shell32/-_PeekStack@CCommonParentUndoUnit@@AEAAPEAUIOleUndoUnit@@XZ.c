/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x1800724BC
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x1800724EC (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B8D0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x18030A0A0 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
 * Callees:
 *     <none>
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PeekStack(CCommonParentUndoUnit *this)
{
  int *v1; // rdx
  struct IOleUndoUnit *result; // rax
  int v3; // edx

  v1 = (int *)*((_QWORD *)this + 7);
  result = 0LL;
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( v3 )
    return (struct IOleUndoUnit *)g_pfn_DPA_GetPtr(*((HDPA *)this + 7), v3 - 1);
  return result;
}
