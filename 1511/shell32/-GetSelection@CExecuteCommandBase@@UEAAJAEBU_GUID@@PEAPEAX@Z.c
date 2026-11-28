/*
 * XREFs of ?GetSelection@CExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180227830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExecuteCommandBase::GetSelection(CExecuteCommandBase *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 9);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 9), a2, a3);
  else
    return 2147943568LL;
}
