/*
 * XREFs of ??1?$static_lazy@VLibraryTelemetry@@@details@wil@@QEAA@XZ @ 0x18016579C
 * Callers:
 *     ??__Fwrapper@?1??Instance@LibraryTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180187C80 (--__Fwrapper@-1--Instance@LibraryTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x18021F560 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int wil::details::static_lazy<LibraryTelemetry>::~static_lazy<LibraryTelemetry>()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`LibraryTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)DesktopPersonalizationTelemetry::`vector deleting destructor'(
                             (DesktopPersonalizationTelemetry *)Context,
                             0);
  }
  return result;
}
