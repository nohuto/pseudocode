/*
 * XREFs of ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270
 * Callers:
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x180016EEC (--1CSnapAssistViewHost@@UEAA@XZ.c)
 *     ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x180017470 (-v_DismissView@CSnapAssistViewHost@@MEAAXXZ.c)
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x18001A950 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x18001AB90 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180035040 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1801457CC (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??_EVirtualDesktopItemCollection@@UEAAPEAXI@Z @ 0x18014ACC0 (--_EVirtualDesktopItemCollection@@UEAAPEAXI@Z.c)
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x18014B150 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x18014B2BC (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x18014BA00 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 * Callees:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x18014B390 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Unregister.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void (*v3)(void); // rax

  v1 = a1 + 8;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 88LL);
    if ( (char *)v3 == (char *)anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister )
      anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister();
    else
      v3();
    Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease(v1);
  }
}
