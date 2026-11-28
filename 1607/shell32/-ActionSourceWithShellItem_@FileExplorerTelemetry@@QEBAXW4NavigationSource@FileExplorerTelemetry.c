/*
 * XREFs of ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18027E678
 * Callers:
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027E5D8 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18042E268 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x18018A0B8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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

  v9 = &FileExplorerTelemetry::ActionDetails::`vftable';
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
