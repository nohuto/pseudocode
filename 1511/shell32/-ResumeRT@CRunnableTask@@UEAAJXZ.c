/*
 * XREFs of ?ResumeRT@CRunnableTask@@UEAAJXZ @ 0x180271ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRunnableTask::ResumeRT(CRunnableTask *this)
{
  return (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 96LL))(this);
}
