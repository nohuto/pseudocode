/*
 * XREFs of ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x1802BE650
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x1802BE5D0 (-Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::Open(CUndoManager *this, struct IOleParentUndoUnit *a2)
{
  unsigned int v2; // edi
  int v3; // r8d
  int v4; // r8d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v7; // r14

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
      return (unsigned int)CCommonParentUndoUnit::Open(v5, a2);
    }
    else
    {
      v7 = *((_QWORD *)this + 23);
      if ( !v7 )
      {
        *((_QWORD *)this + 23) = a2;
        ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
        return v2;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IOleParentUndoUnit *))(*(_QWORD *)v7 + 56LL))(
                             *((_QWORD *)this + 23),
                             a2);
    }
  }
  return v2;
}
