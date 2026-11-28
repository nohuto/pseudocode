/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802A899C
 * Callers:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A82C4 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ??$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x18040FBC4 (--$ActionSourceWithShellItem@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x1802A8364 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 */

void __fastcall FileExplorerTelemetry::ActionSourceWithShellItem_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IShellItem *a4)
{
  wil::TraceLoggingProvider *v7; // rax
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
  v7 = FileExplorerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItemAndDetails_(
      v8,
      a2,
      a3,
      a4,
      (FileExplorerTelemetry::ActionDetails *)&v9);
  }
}
