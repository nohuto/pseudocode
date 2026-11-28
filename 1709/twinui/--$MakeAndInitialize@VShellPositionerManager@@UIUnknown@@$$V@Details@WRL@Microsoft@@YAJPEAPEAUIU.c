/*
 * XREFs of ??$MakeAndInitialize@VShellPositionerManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AF600
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellPositionerManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF580 (-CreateInstance@-$SimpleClassFactory@VShellPositionerManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??0ShellPositionerManager@@QEAA@XZ @ 0x18004AA50 (--0ShellPositionerManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ShellPositionerManager@@QEAAJXZ @ 0x18004B964 (-RuntimeClassInitialize@ShellPositionerManager@@QEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIBackComponentService@@UIInAppBackHandlerNotifications@@UITabletModeChangeListener@@UIApplicationViewChangeListener@@UIShellTargetingChangeNotification@@UITabletModePositionerManagerNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180071020 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180071020.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIShellPositionerManager@@UIShellPositionerManagerInternal@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@UIShellPositionerActivationHandler@@UIShellPositionerFrameworkViewTypeChangedHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180079AE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180079AE0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellPositionerManager,IUnknown,>(IUnknown **result)
{
  ShellPositionerManager *v2; // rax
  ShellPositionerManager *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler> *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler> *, const _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> *); // rax

  *result = 0LL;
  v2 = (ShellPositionerManager *)operator new(0xB8uLL, &std::nothrow);
  if ( v2 )
  {
    ShellPositionerManager::ShellPositionerManager(v2);
    v4 = v3;
    v5 = ShellPositionerManager::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler> *, const _GUID *, void **))v4->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IShellPositionerManager,IShellPositionerManagerInternal,IApplicationViewChangeListener,ITabletModeChangeListener,IShellPositionerActivationHandler,IShellPositionerFrameworkViewTypeChangedHandler>::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)result);
      else
        Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v5 = Interface;
    }
    if ( v4 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> *))v4->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> *)v4);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IBackComponentService,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> *)v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
