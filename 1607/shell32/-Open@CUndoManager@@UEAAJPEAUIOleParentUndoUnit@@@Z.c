/*
 * XREFs of ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x18018B320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x18030A240 (-Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::Open(CUndoManager *this, struct IOleParentUndoUnit *a2)
{
  unsigned int v2; // ebx
  int v3; // r8d
  __int64 v4; // r8
  int v6; // r8d
  CCommonParentUndoUnit *v7; // rcx

  v2 = 0;
  if ( *((_DWORD *)this + 40) )
  {
    v3 = *((_DWORD *)this + 44);
    if ( v3 )
    {
      v6 = v3 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          return (unsigned int)-2147467259;
        v7 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v7 = (CUndoManager *)((char *)this + 88);
      }
      return (unsigned int)CCommonParentUndoUnit::Open(v7, a2);
    }
    else
    {
      v4 = *((_QWORD *)this + 23);
      if ( !v4 )
      {
        *((_QWORD *)this + 23) = a2;
        ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
        return v2;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleParentUndoUnit *))(*(_QWORD *)v4 + 56LL))(
                             *((_QWORD *)this + 23),
                             a2);
    }
  }
  return v2;
}
