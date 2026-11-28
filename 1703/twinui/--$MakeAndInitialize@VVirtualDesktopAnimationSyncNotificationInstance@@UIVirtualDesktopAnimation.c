/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x180484358
 * Callers:
 *     ?BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEAUIVirtualDesktopAnimationNotificationInstance@@@Z @ 0x1804847A0 (-BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ @ 0x1804844CC (--0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x18048495C (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAnimationSyncNotificationInstance,IVirtualDesktopAnimationNotificationInstance,IVirtualDesktop * &,IVirtualDesktop * &,IObjectArray *,unsigned long &>(
        IVirtualDesktopAnimationNotificationInstance **ppvObject,
        IVirtualDesktop **arg1,
        IVirtualDesktop **arg2,
        IObjectArray **arg3,
        unsigned int *arg4)
{
  IVirtualDesktopAnimationNotificationInstance *v9; // rbx
  VirtualDesktopAnimationSyncNotificationInstance *v10; // rax
  int v11; // edi
  VirtualDesktopAnimationSyncNotificationInstance *v12; // rax
  const _GUID *v13; // rcx

  *ppvObject = 0LL;
  v9 = 0LL;
  v10 = (VirtualDesktopAnimationSyncNotificationInstance *)operator new(0x20uLL, &std::nothrow);
  if ( v10 )
  {
    VirtualDesktopAnimationSyncNotificationInstance::VirtualDesktopAnimationSyncNotificationInstance(v10);
    v9 = v12;
    v11 = VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize(v12, *arg1, *arg2, *arg3, *arg4);
    if ( v11 >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_54190683_3626_41b9_a839_5869f360a946, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppvObject = v9;
        v9->AddRef(v9);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v13, v13) )
      {
        *ppvObject = v9;
        v11 = 0;
        v9->AddRef(v9);
      }
      else
      {
        v11 = -2147467262;
      }
    }
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v9);
  return (unsigned int)v11;
}
