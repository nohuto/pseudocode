/*
 * XREFs of ?GetOpenParentState@CUndoManager@@UEAAJPEAK@Z @ 0x1802BE0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x1802BE190 (-GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z.c)
 */

__int64 __fastcall CUndoManager::GetOpenParentState(CUndoManager *this, unsigned int *a2)
{
  unsigned int v2; // edi
  int v3; // r8d
  int v4; // r8d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v6; // r14

  v2 = 0;
  *a2 = 0;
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
    return (unsigned int)CCommonParentUndoUnit::GetParentState(v5, a2);
  }
  v6 = *((_QWORD *)this + 23);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v6 + 88LL))(*((_QWORD *)this + 23), a2);
  else
    return 1;
  return v2;
}
