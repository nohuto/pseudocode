/*
 * XREFs of ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@$$QEAPEAUIShellItemArray@@AEAVContextMenuActionDetails@0@@Z @ 0x1802A7F84
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180161D84 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x1802A88CC (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 */

char __fastcall FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray *,FileExplorerTelemetry::ContextMenuActionDetails &>(
        unsigned int *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  wil::TraceLoggingProvider *v8; // rax
  char result; // al
  __int64 v10; // rcx

  v8 = FileExplorerTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v8);
  if ( result )
  {
    FileExplorerTelemetry::Instance();
    return FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(v10, *a1, *a2, *a3, a4);
  }
  return result;
}
