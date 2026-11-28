/*
 * XREFs of ??$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x1803A0354
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803A31B0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008300C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801BEA0C (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &>(
        int *a1,
        struct IUnknown **a2,
        struct IShellItem **a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // r9
  __int64 v8; // rcx

  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                               (__int64)a1,
                               (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_)
                 + 1);
  if ( v7 )
  {
    if ( *v7 )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v6,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItem_(v8, *a1, *a2, *a3);
    }
  }
}
