/*
 * XREFs of ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x1803B8C1C
 * Callers:
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1803BAD84 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008300C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z @ 0x1803B8D60 (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplor.c)
 */

_QWORD *__fastcall FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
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
      return (_QWORD *)FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(v11, *a1, *a2, *a3, a4);
    }
  }
  return result;
}
