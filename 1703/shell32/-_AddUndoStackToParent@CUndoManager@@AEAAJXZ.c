/*
 * XREFs of ?_AddUndoStackToParent@CUndoManager@@AEAAJXZ @ 0x18025E968
 * Callers:
 *     ?RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18025E430 (-RedoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18025E6C0 (-UndoTo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18025E280 (-PopItem@CCommonParentUndoUnit@@QEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::_AddUndoStackToParent(CUndoManager *this)
{
  int v2; // ebx
  struct IOleUndoUnit *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = CCommonParentUndoUnit::PopItem((CUndoManager *)((char *)this + 16), &v4);
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, _QWORD))(**((_QWORD **)this + 21) + 120LL))(
               *((_QWORD *)this + 21),
               v4,
               0LL),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 56LL))(*((_QWORD *)this + 21), 0LL);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v4);
  return (unsigned int)v2;
}
