/*
 * XREFs of ?get_accParent@CDelegateAccessibleImpl@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180514990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accParent(CDelegateAccessibleImpl *this, struct IDispatch **a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IDispatch **))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 1), a2);
  else
    return 2147549183LL;
}
