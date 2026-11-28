/*
 * XREFs of ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x1802AC444
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B7B14 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802DBB10 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IViewSettings_IsGroupAscending(struct IViewSettings *a1)
{
  _BOOL8 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  SecuritySet = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD, BOOL *))(*(_QWORD *)a1 + 24LL))(a1, 0LL, &SecuritySet);
    return SecuritySet;
  }
  return result;
}
