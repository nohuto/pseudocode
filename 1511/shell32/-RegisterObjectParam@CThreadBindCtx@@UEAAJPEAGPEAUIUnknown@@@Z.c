/*
 * XREFs of ?RegisterObjectParam@CThreadBindCtx@@UEAAJPEAGPEAUIUnknown@@@Z @ 0x1800B68F0
 * Callers:
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThreadBindCtx::RegisterObjectParam(CThreadBindCtx *this, unsigned __int16 *a2, struct IUnknown *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct IUnknown *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
