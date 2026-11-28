/*
 * XREFs of ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@@Z @ 0x1801BD6B4
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D25CC (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008300C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801BE2BC (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

_QWORD *__fastcall FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
        unsigned int *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *result; // rax
  __int64 v9; // rcx
  _DWORD *v10; // r10
  __int64 v11; // rcx

  result = wil::details::static_lazy<FileExplorerTelemetry>::get(
             (__int64)a1,
             (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  v10 = (_DWORD *)result[1];
  if ( v10 )
  {
    if ( *v10 )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v9,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      return (_QWORD *)FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(v11, *a1, *a2, *a3, a4);
    }
  }
  return result;
}
