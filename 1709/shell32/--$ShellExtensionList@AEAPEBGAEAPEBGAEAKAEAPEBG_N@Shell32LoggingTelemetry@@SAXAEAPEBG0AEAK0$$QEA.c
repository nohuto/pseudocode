/*
 * XREFs of ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800AFB10
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800AFEE0 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x1800AFBE8 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800AFC7C (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  __int64 v9; // rcx
  _DWORD *v10; // r10

  v10 = *(_DWORD **)(wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                       a1,
                       lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_)
                   + 8);
  if ( v10 )
  {
    if ( *v10 )
    {
      wil::details::static_lazy<Shell32LoggingTelemetry>::get(
        v9,
        lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
      Shell32LoggingTelemetry::ShellExtensionList_((Shell32LoggingTelemetry *)*a5, *a1, *a2, *a3, *a4, *a5);
    }
  }
}
