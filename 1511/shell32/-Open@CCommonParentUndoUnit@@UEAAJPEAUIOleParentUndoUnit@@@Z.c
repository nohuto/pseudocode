/*
 * XREFs of ?Open@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x1802BE5D0
 * Callers:
 *     ?Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z @ 0x1802BE650 (-Open@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Open(CCommonParentUndoUnit *this, struct IOleParentUndoUnit *a2)
{
  __int64 v2; // r14
  unsigned int v3; // edi

  v2 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
  {
    return (*(unsigned int (__fastcall **)(_QWORD, struct IOleParentUndoUnit *))(*(_QWORD *)v2 + 56LL))(
             *((_QWORD *)this + 4),
             a2);
  }
  else
  {
    *((_QWORD *)this + 4) = a2;
    ((void (__fastcall *)(struct IOleParentUndoUnit *))a2->lpVtbl->AddRef)(a2);
  }
  return v3;
}
