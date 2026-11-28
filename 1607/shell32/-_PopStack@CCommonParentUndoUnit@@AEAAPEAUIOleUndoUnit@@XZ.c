/*
 * XREFs of ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18018B9D8
 * Callers:
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B824 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180309D14 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18030A288 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z @ 0x18018BAA8 (-_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z.c)
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleUndoUnit@@XZ @ 0x18030A2B4 (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleU.c)
 */

struct IOleUndoUnit *__fastcall CCommonParentUndoUnit::_PopStack(CCommonParentUndoUnit *this)
{
  struct IOleUndoUnit *v2; // rdi
  _QWORD *v3; // rcx
  CCommonParentUndoUnit *v5; // rcx
  unsigned int MemoryUsage; // eax
  unsigned int v7; // ecx

  v2 = 0LL;
  v3 = (_QWORD *)((char *)this + 56);
  if ( *v3 )
  {
    v2 = (struct IOleUndoUnit *)CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(v3);
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v5, v2);
    v7 = *((_DWORD *)this + 17);
    if ( MemoryUsage <= v7 )
      *((_DWORD *)this + 17) = v7 - MemoryUsage;
    else
      *((_DWORD *)this + 17) = 0;
  }
  return v2;
}
