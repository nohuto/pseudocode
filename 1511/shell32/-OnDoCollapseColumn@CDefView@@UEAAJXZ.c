/*
 * XREFs of ?OnDoCollapseColumn@CDefView@@UEAAJXZ @ 0x1802ADE20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::OnDoCollapseColumn(CDefView *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 86);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 64LL))(*((_QWORD *)this + 86));
  else
    return 2147549183LL;
}
