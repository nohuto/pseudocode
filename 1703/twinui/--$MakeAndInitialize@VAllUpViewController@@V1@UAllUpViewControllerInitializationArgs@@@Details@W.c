/*
 * XREFs of ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1803220B4
 * Callers:
 *     ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x1803223D8 (-AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSw.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AllUpViewController@@QEAA@XZ @ 0x1803222CC (--0AllUpViewController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x180323B54 (-RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x180325DB4 (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180335A8C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AllUpViewController,AllUpViewController,AllUpViewControllerInitializationArgs>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppvObject,
        AllUpViewControllerInitializationArgs *arg1)
{
  AllUpViewController *v4; // rax
  int v5; // edi
  AllUpViewController *v6; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v7; // rbx
  Microsoft::WRL::ComPtr<AllUpViewController> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (AllUpViewController *)operator new(0xA8uLL, &std::nothrow);
  if ( v4 )
  {
    AllUpViewController::AllUpViewController(v4);
    object.ptr_ = v6;
    v7 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v6;
    v5 = AllUpViewController::RuntimeClassInitialize(v6, arg1);
    if ( v5 >= 0 )
    {
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v7);
      *ppvObject = v7;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewController> *)&object);
  return (unsigned int)v5;
}
