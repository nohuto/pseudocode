/*
 * XREFs of ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804CE524
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804CE5F0 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x1804CE6FC (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DetermineHostMode(IUnknown *punk, HWND a2, enum EC_HOST_UI_MODE *a3)
{
  unsigned int v4; // edi
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+28h] [rbp-20h] BYREF

  *(_DWORD *)a3 = 2;
  v4 = 0;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_URLExecutionContext,
         &GUID_00000000_0000_0000_c000_000000000046,
         ppvOut) >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut[0])(
           ppvOut[0],
           &GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940,
           &v9);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, HWND, enum EC_HOST_UI_MODE *))(*(_QWORD *)v9 + 24LL))(v9, a2, a3);
    if ( v7 < 0 )
      *(_DWORD *)a3 = 2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
    if ( v7 >= 0 )
      v4 = v7;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)ppvOut);
  return v4;
}
