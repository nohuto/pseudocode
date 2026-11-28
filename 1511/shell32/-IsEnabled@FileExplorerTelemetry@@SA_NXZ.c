/*
 * XREFs of ?IsEnabled@FileExplorerTelemetry@@SA_NXZ @ 0x1802AC964
 * Callers:
 *     ??$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x18040FBC4 (--$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 */

char FileExplorerTelemetry::IsEnabled(void)
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = FileExplorerTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
