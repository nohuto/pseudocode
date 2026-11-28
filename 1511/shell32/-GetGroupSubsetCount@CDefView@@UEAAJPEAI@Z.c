/*
 * XREFs of ?GetGroupSubsetCount@CDefView@@UEAAJPEAI@Z @ 0x1802AAB30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetGroupSubsetCount(CDefView *this, unsigned int *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 162);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 104LL))(*((_QWORD *)this + 162), a2);
  else
    return 2147500037LL;
}
