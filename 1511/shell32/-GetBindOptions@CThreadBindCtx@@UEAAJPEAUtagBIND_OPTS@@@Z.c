/*
 * XREFs of ?GetBindOptions@CThreadBindCtx@@UEAAJPEAUtagBIND_OPTS@@@Z @ 0x18051D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::GetBindOptions(CThreadBindCtx *this, struct tagBIND_OPTS *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagBIND_OPTS *))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2);
}
