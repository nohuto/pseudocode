/*
 * XREFs of ?RegisterObjectBound@CThreadBindCtx@@UEAAJPEAUIUnknown@@@Z @ 0x180280A50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::RegisterObjectBound(CThreadBindCtx *this, struct IUnknown *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 2) + 24LL))(
           *((_QWORD *)this + 2),
           a2);
}
