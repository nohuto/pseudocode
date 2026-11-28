/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801BEA10
 * Callers:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BE2F0 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ??$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x18039E554 (--$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800D1FD4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801BE398 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IShellItem *a4)
{
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  void **v10; // [rsp+30h] [rbp-E8h] BYREF
  int v11; // [rsp+38h] [rbp-E0h]
  __int16 v12; // [rsp+3Ch] [rbp-DCh]
  __int64 v13; // [rsp+DCh] [rbp-3Ch]
  char v14; // [rsp+E4h] [rbp-34h]

  v10 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v11 = 0;
  v13 = 0LL;
  v14 = 0;
  v12 = 0;
  v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                                      a1,
                                      (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v8,
      (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(
      v9,
      a2,
      a3,
      a4,
      (FileExplorerTelemetry::ActionDetails *)&v10);
  }
}
