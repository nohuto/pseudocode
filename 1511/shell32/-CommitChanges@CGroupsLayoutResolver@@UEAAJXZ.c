/*
 * XREFs of ?CommitChanges@CGroupsLayoutResolver@@UEAAJXZ @ 0x1805BE9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CGroupsLayoutResolver::CommitChanges(CGroupsLayoutResolver *this)
{
  __int64 (__fastcall *v1)(CGroupsLayoutResolver *); // rbx

  v1 = *(__int64 (__fastcall **)(CGroupsLayoutResolver *))(*(_QWORD *)this + 352LL);
  *((_OWORD *)this + 16) = xmmword_18064F2F0;
  return v1(this);
}
