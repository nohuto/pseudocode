/*
 * XREFs of ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18030A440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B824 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B8D0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z @ 0x180309D14 (-DoAll@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoManager@@PEAH@Z.c)
 *     ?_AddRedoStackToParent@CUndoManager@@AEAAJXZ @ 0x18030A7F8 (-_AddRedoStackToParent@CUndoManager@@AEAAJXZ.c)
 *     ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x18030A888 (-_AddUndoStackToParent@CUndoManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUndoManager::RedoTo(struct IOleUndoManager *this, struct IOleUndoUnit *a2)
{
  int v3; // ebx
  struct IOleUndoManagerVtbl *lpVtbl; // rcx
  int v6; // eax
  int v7; // esi
  int v8; // eax
  struct IOleUndoUnit *v9; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024882;
  lpVtbl = this[21].lpVtbl;
  if ( lpVtbl )
  {
    if ( a2 )
      return 2147500033LL;
    v9 = 0LL;
    v3 = (*((__int64 (__fastcall **)(struct IOleUndoManagerVtbl *, struct IOleUndoUnit **))lpVtbl->QueryInterface + 18))(
           lpVtbl,
           &v9);
    if ( v3 >= 0 )
    {
      v3 = CCommonParentUndoUnit::Add((CCommonParentUndoUnit *)&this[11], v9);
      if ( v3 >= 0 )
      {
        LODWORD(this[22].lpVtbl) = 2;
        v6 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[11], this, 0LL);
        LODWORD(this[22].lpVtbl) = 0;
        v7 = v6;
        if ( v6 < 0 )
        {
          LODWORD(this[22].lpVtbl) = 1;
          v8 = CCommonParentUndoUnit::DoAll((CCommonParentUndoUnit *)&this[2], this, 0LL);
          LODWORD(this[22].lpVtbl) = 0;
          if ( v8 >= 0 )
          {
            CUndoManager::_AddRedoStackToParent((CUndoManager *)this);
            if ( v7 == -2147467260 )
              v7 = -2147467259;
            v3 = v7;
          }
          else
          {
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[2], 0LL);
            CCommonParentUndoUnit::DiscardFrom((CCommonParentUndoUnit *)&this[11], 0LL);
            v3 = -2147467260;
          }
        }
        else
        {
          CUndoManager::_AddUndoStackToParent((CUndoManager *)this);
          v3 = 0;
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  }
  return (unsigned int)v3;
}
