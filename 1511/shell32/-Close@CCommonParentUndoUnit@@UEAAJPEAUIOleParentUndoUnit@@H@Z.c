/*
 * XREFs of ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1802BD760
 * Callers:
 *     ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z @ 0x1802BD810 (-Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BD410 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Close(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v7; // edi
  struct IOleUndoUnit *v8; // rsi

  v3 = *((_QWORD *)this + 4);
  v7 = 1;
  if ( v3 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct IOleUndoUnit *, _QWORD))(*(_QWORD *)v3 + 64LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
    if ( v7 >= 1 )
    {
      v8 = (struct IOleUndoUnit *)*((_QWORD *)this + 4);
      if ( v8 == a2 )
      {
        v7 = 0;
        *((_QWORD *)this + 4) = 0LL;
        if ( a3 )
          v7 = CCommonParentUndoUnit::Add(this, v8);
        ((void (__fastcall *)(struct IOleUndoUnit *))v8->lpVtbl->Release)(v8);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  return (unsigned int)v7;
}
