/*
 * XREFs of ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027E5D8
 * Callers:
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x18028D66C (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x1803AD910 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180051EE8 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18027E678 (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 */

__int64 __fastcall FileExplorerTelemetry::ActionSourceWithIDList_(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const ITEMIDLIST *a4)
{
  void *v4; // rbx
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  ppv = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    SHCreateItemFromIDList(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = ppv;
  }
  v8 = FileExplorerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    FileExplorerTelemetry::Instance();
    FileExplorerTelemetry::ActionSourceWithShellItem_(v9, a2, a3, v4);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
}
