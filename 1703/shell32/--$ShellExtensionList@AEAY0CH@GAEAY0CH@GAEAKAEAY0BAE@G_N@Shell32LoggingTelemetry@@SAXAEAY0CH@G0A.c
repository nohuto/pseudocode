/*
 * XREFs of ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180248E30
 * Callers:
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180249380 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x1800334AC (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x18004DECC (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short (&)[39],unsigned short (&)[39],unsigned long &,unsigned short (&)[260],bool>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3,
        const unsigned __int16 *a4,
        unsigned __int8 *a5)
{
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx

  v9 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                                      (__int64)a1,
                                      (void (__cdecl *)())lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v10,
      (void (__cdecl *)())lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::ShellExtensionList_((Shell32LoggingTelemetry *)*a5, a1, a2, *a3, a4, *a5);
  }
}
