/*
 * XREFs of ??1?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800A8DCC
 * Callers:
 *     ??__Fwrapper@?1??Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801C4330 (--__Fwrapper@-1--Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_EFileExplorerLogging@@UEAAPEAXI@Z @ 0x1800137B0 (--_EFileExplorerLogging@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

unsigned int wil::details::static_lazy<Shell32LoggingTelemetry>::~static_lazy<Shell32LoggingTelemetry>()
{
  unsigned int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (unsigned int)FileExplorerLogging::`vector deleting destructor'((FileExplorerLogging *)Context, 0);
  }
  return result;
}
