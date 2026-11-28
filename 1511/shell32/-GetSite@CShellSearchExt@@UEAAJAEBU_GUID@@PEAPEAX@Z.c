/*
 * XREFs of ?GetSite@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033B430
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CShellSearchExt::GetSite(CShellSearchExt *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rsi

  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 2);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 2), a2, a3);
  *a3 = 0LL;
  return 2147500034LL;
}
