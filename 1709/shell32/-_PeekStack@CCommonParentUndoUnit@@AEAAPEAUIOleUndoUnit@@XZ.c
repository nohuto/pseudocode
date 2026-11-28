/*
 * XREFs of ?_PeekStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180012AF4
 * Callers:
 *     ?GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z @ 0x180012B10 (-GetLastDoDescription@CCommonParentUndoUnit@@QEAAJPEAPEAG@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18025A650 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z @ 0x18025B270 (-GetUndoText@CCommonParentUndoUnit@@UEAAXPEAGIH@Z.c)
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
