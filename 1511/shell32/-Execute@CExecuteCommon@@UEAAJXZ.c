/*
 * XREFs of ?Execute@CExecuteCommon@@UEAAJXZ @ 0x18026F060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExecuteCommon::Execute(CExecuteCommon *this)
{
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 12))(
           *((_QWORD *)this - 1),
           *((_QWORD *)this + 11),
           0LL);
}
