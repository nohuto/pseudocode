/*
 * XREFs of ?GetFlags@CUICommandObject@@UEAAJPEAH@Z @ 0x18026F530
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUICommandObject::GetFlags(CUICommandObject *this, int *a2)
{
  return (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this - 2) + 104LL))((char *)this - 16, a2);
}
