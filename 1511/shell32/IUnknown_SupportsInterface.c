/*
 * XREFs of IUnknown_SupportsInterface @ 0x18042EE74
 * Callers:
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x18042E574 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_SupportsInterface(int (__fastcall ***a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (**a1)(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
