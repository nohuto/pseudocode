/*
 * XREFs of ?get_accChildCount@CSHAccessibleBase@@UEAAJPEAJ@Z @ 0x180512380
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::get_accChildCount(CSHAccessibleBase *this, int *a2)
{
  *a2 = (*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 240LL))(this);
  return 0LL;
}
