/*
 * XREFs of ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180249480
 * Callers:
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x180249B1C (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x1800AFBE8 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800AFC7C (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short (&)[39],unsigned short (&)[39],unsigned long &,unsigned short (&)[260],bool>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3,
        const unsigned __int16 *a4,
        unsigned __int8 *a5)
{
  __int64 v9; // rcx
  _DWORD *v10; // r10

  v10 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                                (__int64)a1,
                                (void (__cdecl *)())lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                  + 1);
  if ( v10 )
  {
    if ( *v10 )
    {
      wil::details::static_lazy<Shell32LoggingTelemetry>::get(
        v9,
        (void (__cdecl *)())lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
      Shell32LoggingTelemetry::ShellExtensionList_((Shell32LoggingTelemetry *)*a5, a1, a2, *a3, a4, *a5);
    }
  }
}
