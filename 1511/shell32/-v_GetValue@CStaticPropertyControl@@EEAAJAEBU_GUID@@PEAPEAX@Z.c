/*
 * XREFs of ?v_GetValue@CStaticPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B3390
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStaticPropertyControl::v_GetValue(CStaticPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 result; // rax

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 41);
  result = 2147500034LL;
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 41), a2, a3);
  return result;
}
