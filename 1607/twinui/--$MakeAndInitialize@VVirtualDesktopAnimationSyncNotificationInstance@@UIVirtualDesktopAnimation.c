/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x1805504F8
 * Callers:
 *     ?BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEAUIVirtualDesktopAnimationNotificationInstance@@@Z @ 0x180550920 (-BeginAnimatedSwitch@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktop@@0PEAPEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ @ 0x180550684 (--0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x180550AC0 (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAnimationSyncNotificationInstance,IVirtualDesktopAnimationNotificationInstance,IVirtualDesktop * &,IVirtualDesktop * &,IObjectArray *,unsigned long &>(
        VirtualDesktopAnimationSyncNotificationInstance **a1,
        struct IVirtualDesktop **a2,
        struct IVirtualDesktop **a3,
        struct IObjectArray **a4,
        unsigned int *a5)
{
  VirtualDesktopAnimationSyncNotificationInstance *v9; // rbx
  void *v10; // rax
  int v11; // edi
  const GUID *v12; // rcx
  volatile int *v13; // rdx
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v10;
  if ( v10 )
  {
    v9 = VirtualDesktopAnimationSyncNotificationInstance::VirtualDesktopAnimationSyncNotificationInstance((VirtualDesktopAnimationSyncNotificationInstance *)v10);
    v15 = 0LL;
    v11 = VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize(v9, *a2, *a3, *a4, *a5);
    if ( v11 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_54190683_3626_41b9_a839_5869f360a946, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v9;
        (*(void (__fastcall **)(VirtualDesktopAnimationSyncNotificationInstance *))(*(_QWORD *)v9 + 8LL))(v9);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v12, v12) )
      {
        *a1 = v9;
        v11 = 0;
        (*(void (__fastcall **)(VirtualDesktopAnimationSyncNotificationInstance *))(*(_QWORD *)v9 + 8LL))(v9);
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
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v15);
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v9,
      v13);
  return (unsigned int)v11;
}
