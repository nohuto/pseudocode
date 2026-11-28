/*
 * XREFs of ??1?$static_lazy@VAppBarTelemetry@@@details@wil@@QEAA@XZ @ 0x1801658BC
 * Callers:
 *     ??__Fwrapper@?1??Instance@AppBarTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187AC0 (--__Fwrapper@-1--Instance@AppBarTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18021F560 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int wil::details::static_lazy<AppBarTelemetry>::~static_lazy<AppBarTelemetry>()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`AppBarTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
  }
  return result;
}
