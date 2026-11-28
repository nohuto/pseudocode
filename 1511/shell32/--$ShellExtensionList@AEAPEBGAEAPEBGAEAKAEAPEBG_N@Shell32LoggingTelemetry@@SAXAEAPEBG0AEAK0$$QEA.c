/*
 * XREFs of ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800ADAE8
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800BC65C (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x1800AC534 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800AC964 (-ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        const unsigned __int16 **a1,
        const unsigned __int16 **a2,
        int *a3,
        const unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  wil::TraceLoggingProvider *v9; // rax
  Shell32LoggingTelemetry *v10; // rcx

  v9 = Shell32LoggingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    Shell32LoggingTelemetry::Instance();
    Shell32LoggingTelemetry::ShellExtensionList_(v10, *a1, *a2, *a3, *a4, *a5);
  }
}
