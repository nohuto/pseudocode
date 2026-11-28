/*
 * XREFs of ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B210
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x18018B270 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 * Callees:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B8D0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUndoManager::Add(CUndoManager *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  __int64 v4; // r9
  int v7; // r9d
  CCommonParentUndoUnit *v8; // rcx

  v2 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v3 = *((_DWORD *)this + 44);
    if ( v3 )
    {
      v7 = v3 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return (unsigned int)-2147467259;
        v8 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v8 = (CUndoManager *)((char *)this + 88);
      }
      return (unsigned int)CCommonParentUndoUnit::Add(v8, a2);
    }
    else
    {
      v4 = *((_QWORD *)this + 23);
      if ( v4 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)v4 + 72LL))(
                               *((_QWORD *)this + 23),
                               a2);
      else
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, __int64))(**((_QWORD **)this + 21)
                                                                                               + 120LL))(
                               *((_QWORD *)this + 21),
                               a2,
                               1LL);
    }
  }
  return v2;
}
