/*
 * XREFs of ?GetRunningObjectTable@CThreadBindCtx@@UEAAJPEAPEAUIRunningObjectTable@@@Z @ 0x180280760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::GetRunningObjectTable(CThreadBindCtx *this, struct IRunningObjectTable **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IRunningObjectTable **))(**((_QWORD **)this + 2) + 64LL))(
           *((_QWORD *)this + 2),
           a2);
}
