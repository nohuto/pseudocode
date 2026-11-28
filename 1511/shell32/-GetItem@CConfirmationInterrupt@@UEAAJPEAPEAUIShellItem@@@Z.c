/*
 * XREFs of ?GetItem@CConfirmationInterrupt@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803D9DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetItem(CConfirmationInterrupt *this, struct IShellItem **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IShellItem **); // rdi

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 10);
  if ( v2 )
    return (**v2)(*((_QWORD *)this + 10), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  else
    return 2147500037LL;
}
