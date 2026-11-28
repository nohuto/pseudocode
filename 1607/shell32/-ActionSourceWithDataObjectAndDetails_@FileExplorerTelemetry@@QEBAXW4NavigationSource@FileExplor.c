/*
 * XREFs of ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@1@@Z @ 0x18044A0A0
 * Callers:
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x180449FE0 (--$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@1@@Z @ 0x18018A600 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        __int64 a4,
        FileExplorerTelemetry::ActionDetails *a5)
{
  struct IShellItemArray *v8; // rbx
  wil::TraceLoggingProvider *v9; // rax
  __int64 v10; // rcx
  struct IShellItemArray *v12; // [rsp+30h] [rbp-28h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v12);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v12);
  v8 = v12;
  v9 = FileExplorerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(v10, a2, a3, v8, a5);
  }
  return Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v12);
}
