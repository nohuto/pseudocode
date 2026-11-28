/*
 * XREFs of ?GetBandObject@CMenuSite@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18053C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuSite::GetBandObject(CMenuSite *this, int a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rsi

  v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 10);
  if ( v4 && !a2 )
    return (**v4)(*((_QWORD *)this + 10), a3, a4);
  *a4 = 0LL;
  return 2147500034LL;
}
