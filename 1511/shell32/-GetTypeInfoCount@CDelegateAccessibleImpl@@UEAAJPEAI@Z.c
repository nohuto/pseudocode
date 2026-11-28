/*
 * XREFs of ?GetTypeInfoCount@CDelegateAccessibleImpl@@UEAAJPEAI@Z @ 0x180514140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::GetTypeInfoCount(CDelegateAccessibleImpl *this, unsigned int *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 1), a2);
  else
    return 2147549183LL;
}
