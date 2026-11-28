/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x1804CE5F0
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1804127F4 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x1804CE3A0 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_1804CE3A0.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x1804CE524 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  _DWORD *v9; // rax
  CSafeServiceSite *v10; // rbx
  int v12; // [rsp+20h] [rbp-10h] BYREF
  _DWORD *v13; // [rsp+28h] [rbp-8h] BYREF
  struct IUnknown *v14; // [rsp+60h] [rbp+30h] BYREF
  CSafeServiceSite *v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = a1;
  *a4 = 0LL;
  v7 = DetermineHostMode(a1, a2, (enum EC_HOST_UI_MODE *)&v12);
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    LODWORD(v15) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           (__int64 *)&v13,
           &v12,
           (int *)&v15,
           (__int64 *)&v14);
    if ( v7 >= 0 )
    {
      v13[39] = 1;
      v8 = (__int64)v13;
      *(_QWORD *)(v8 + 168) = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 144) |= 0x20u;
      v9 = v13;
      v13[40] = 1;
      *((_QWORD *)v9 + 22) = a3;
      v13[38] = 1;
      v13[47] = 16;
      v10 = (CSafeServiceSite *)((unsigned __int64)(v13 + 10) & -(__int64)(v13 != 0LL));
      v15 = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
      v15 = 0LL;
      *a4 = (struct IUnknown *)v10;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)v7;
}
