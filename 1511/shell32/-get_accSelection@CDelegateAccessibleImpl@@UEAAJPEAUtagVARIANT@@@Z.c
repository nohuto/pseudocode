/*
 * XREFs of ?get_accSelection@CDelegateAccessibleImpl@@UEAAJPEAUtagVARIANT@@@Z @ 0x180514A50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accSelection(CDelegateAccessibleImpl *this, struct tagVARIANT *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *))(*(_QWORD *)v2 + 152LL))(*((_QWORD *)this + 1), a2);
  else
    return 2147549183LL;
}
