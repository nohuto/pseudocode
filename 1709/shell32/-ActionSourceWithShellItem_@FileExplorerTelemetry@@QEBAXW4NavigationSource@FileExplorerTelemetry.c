/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801BEA0C
 * Callers:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BE210 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ??$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x1803A0354 (--$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x18008300C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1801BE2BC (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IShellItem *a4)
{
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  void **v9; // [rsp+30h] [rbp-E8h] BYREF
  int v10; // [rsp+38h] [rbp-E0h]
  __int16 v11; // [rsp+3Ch] [rbp-DCh]
  __int64 v12; // [rsp+DCh] [rbp-3Ch]
  char v13; // [rsp+E4h] [rbp-34h]

  v9 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  v10 = 0;
  v12 = 0LL;
  v13 = 0;
  v11 = 0;
  v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FileExplorerTelemetry>::get(
                               a1,
                               (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_)
                 + 1);
  if ( v7 )
  {
    if ( *v7 )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        (__int64)v7,
        (void (__cdecl *)())lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(
        v8,
        a2,
        a3,
        a4,
        (FileExplorerTelemetry::ActionDetails *)&v9);
    }
  }
}
