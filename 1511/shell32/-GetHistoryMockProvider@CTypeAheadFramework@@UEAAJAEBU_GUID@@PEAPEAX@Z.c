/*
 * XREFs of ?GetHistoryMockProvider@CTypeAheadFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E44B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::GetHistoryMockProvider(
        CTypeAheadFramework *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  result = 2147500037LL;
  if ( (*((_BYTE *)this + 44) & 1) != 0 )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 11);
    if ( v4 )
    {
      if ( *((_BYTE *)this + 40) )
        return (**v4)(*((_QWORD *)this + 11), a2, a3);
    }
  }
  return result;
}
