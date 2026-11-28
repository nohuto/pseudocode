/*
 * XREFs of ?SetSite@CWrapOldCallback@@UEAAJPEAUIUnknown@@@Z @ 0x1802BCCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWrapOldCallback::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  ((void (__fastcall *)(char *, __int64, _QWORD, struct IUnknown *))(*(this - 4))[3].lpVtbl)(
    (char *)this - 32,
    39LL,
    0LL,
    a2);
  return 0LL;
}
