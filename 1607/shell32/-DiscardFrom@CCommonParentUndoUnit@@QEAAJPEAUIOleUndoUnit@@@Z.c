/*
 * XREFs of ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B824
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x18018B270 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180309B20 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18030A440 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18030A6B0 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x18018B9D8 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PopPtr@?$CDPA_Base@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleUndoUnit@@XZ @ 0x18030A2B4 (-PopPtr@-$CDPA_Base@UIOleUndoUnit@@V-$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@QEAAPEAUIOleU.c)
 */

__int64 __fastcall CCommonParentUndoUnit::DiscardFrom(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // edi
  struct IOleUndoUnit *v5; // rax
  HDPA *v7; // r14
  int *v8; // rax
  int v9; // esi
  struct IOleUndoUnit *v10; // rbx

  v2 = 0;
  if ( !*((_DWORD *)this + 16) )
  {
    if ( a2 )
    {
      v7 = (HDPA *)((char *)this + 56);
      v8 = (int *)*((_QWORD *)this + 7);
      if ( v8 )
        v9 = *v8;
      else
        v9 = 0;
      do
        --v9;
      while ( v9 >= 0 && g_pfn_DPA_GetPtr(*v7, v9) != a2 );
      if ( v9 >= 0 )
      {
        do
        {
          v10 = (struct IOleUndoUnit *)CDPA_Base<IOleUndoUnit,CTContainer_PolicyUnOwned<IOleUndoUnit>>::PopPtr(v7);
          ((void (__fastcall *)(struct IOleUndoUnit *))v10->lpVtbl->Release)(v10);
        }
        while ( v10 != a2 );
      }
      else if ( *((struct IOleUndoUnit **)this + 4) == a2 )
      {
        SafeRelease<IViewSettings>((__int64 *)this + 4);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
    else
    {
      *((_DWORD *)this + 16) = 1;
      while ( 1 )
      {
        v5 = CCommonParentUndoUnit::_PopStack(this);
        if ( !v5 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v5->lpVtbl->Release)(v5);
      }
      SafeRelease<IViewSettings>((__int64 *)this + 4);
      *((_DWORD *)this + 16) = 0;
    }
  }
  return v2;
}
