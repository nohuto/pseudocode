/*
 * XREFs of ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x18018B980
 * Callers:
 *     ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x18018B380 (-Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 * Callees:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B8D0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Close(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2, int a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  struct IOleUndoUnit *v9; // rdi

  v5 = *((_QWORD *)this + 4);
  v7 = 1;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    if ( v7 >= 1 )
    {
      v9 = (struct IOleUndoUnit *)*((_QWORD *)this + 4);
      if ( v9 == a2 )
      {
        v7 = 0;
        *((_QWORD *)this + 4) = 0LL;
        if ( a3 )
          v7 = CCommonParentUndoUnit::Add(this, v9);
        ((void (__fastcall *)(struct IOleUndoUnit *))v9->lpVtbl->Release)(v9);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)v7;
}
