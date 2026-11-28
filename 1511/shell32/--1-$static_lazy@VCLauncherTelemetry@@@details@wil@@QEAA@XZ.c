/*
 * XREFs of ??1?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x1801652CC
 * Callers:
 *     ??__Fwrapper@?1??Instance@CLauncherTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187C20 (--__Fwrapper@-1--Instance@CLauncherTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int wil::details::static_lazy<CLauncherTelemetry>::~static_lazy<CLauncherTelemetry>()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
