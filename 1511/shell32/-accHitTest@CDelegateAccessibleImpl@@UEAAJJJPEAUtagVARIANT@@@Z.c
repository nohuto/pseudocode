/*
 * XREFs of ?accHitTest@CDelegateAccessibleImpl@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x1805143A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accHitTest(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        unsigned int a3,
        struct tagVARIANT *a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct tagVARIANT *))(*(_QWORD *)v4 + 192LL))(
             *((_QWORD *)this + 1),
             a2,
             a3,
             a4);
  else
    return 2147549183LL;
}
