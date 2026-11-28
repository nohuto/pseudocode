/*
 * XREFs of ?GetObjectParam@CThreadBindCtx@@UEAAJPEAGPEAPEAUIUnknown@@@Z @ 0x180280700
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::GetObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IUnknown **))(**((_QWORD **)this + 2) + 80LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
