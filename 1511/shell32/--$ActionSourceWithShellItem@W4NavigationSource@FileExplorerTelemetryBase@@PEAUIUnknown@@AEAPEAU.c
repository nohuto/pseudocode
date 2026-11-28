/*
 * XREFs of ??$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x18040FBC4
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802A899C (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NXZ @ 0x1802AC964 (-IsEnabled@FileExplorerTelemetry@@SA_NXZ.c)
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &>(
        int *a1,
        struct IUnknown **a2,
        struct IShellItem **a3)
{
  __int64 v6; // rcx

  if ( FileExplorerTelemetry::IsEnabled() )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItem_(v6, *a1, *a2, *a3);
  }
}
