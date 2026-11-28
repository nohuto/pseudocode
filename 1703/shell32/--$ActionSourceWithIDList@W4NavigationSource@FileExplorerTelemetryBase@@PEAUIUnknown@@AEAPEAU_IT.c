/*
 * XREFs of ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180316A10
 * Callers:
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1801D4374 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180318390 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800D1FD4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BE2F0 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        unsigned int *a1,
        __int64 *a2,
        const ITEMIDLIST **a3)
{
  wil::TraceLoggingProvider *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  v6 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                                      (__int64)a1,
                                      (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  result = wil::TraceLoggingProvider::IsEnabled_(v6);
  if ( (_BYTE)result )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v8,
      (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    return FileExplorerTelemetry::ActionSourceWithIDList_(v9, *a1, *a2, *a3);
  }
  return result;
}
