/*
 * XREFs of ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x180566B34
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x18056816C (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18034F73C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXamlLaun.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180568100 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPrivacyUIController@@QEAA@XZ @ 0x18056C744 (--0CPrivacyUIController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x18056D45C (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPrivacyUIController,CPrivacyUIController,HWND__ * &,ILockScreenAppRunningNotifier * &>(
        __int64 *a1,
        HWND *a2,
        struct ILockScreenAppRunningNotifier **a3)
{
  void *v6; // rax
  int v7; // edi
  CPrivacyUIController *v8; // rax
  struct ILockScreenAppRunningNotifier *v9; // r8
  HWND v10; // rdx
  __int64 v11; // rbx
  volatile int *v12; // rdx
  void *v14; // [rsp+40h] [rbp+8h] BYREF
  CPrivacyUIController *v15; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v6 = operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( v6 )
  {
    v8 = CPrivacyUIController::CPrivacyUIController((CPrivacyUIController *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = (__int64)v8;
    v14 = 0LL;
    v15 = v8;
    v7 = CPrivacyUIController::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          v11,
          v12);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v14);
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
  return (unsigned int)v7;
}
