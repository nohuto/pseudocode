/*
 * XREFs of ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BD4C0
 * Callers:
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x1802BD640 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BD410 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::Add(CUndoManager *this, struct IOleUndoUnit *a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  int v4; // r9d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v7; // rdi

  v2 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v3 = *((_DWORD *)this + 44);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
          return (unsigned int)-2147467259;
        v5 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v5 = (CUndoManager *)((char *)this + 88);
      }
      return (unsigned int)CCommonParentUndoUnit::Add(v5, a2);
    }
    else
    {
      v7 = *((_QWORD *)this + 23);
      if ( v7 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)v7 + 72LL))(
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
