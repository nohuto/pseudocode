/*
 * XREFs of EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0 @ 0x1800F2D7C
 * Callers:
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1800EE428 (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x1800F1030 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopItemCollection@@UEAAPEAXI@Z @ 0x1800F2730 (--_EVirtualDesktopItemCollection@@UEAAPEAXI@Z.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_1 @ 0x1800F2DD0 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800F2DD0.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x1803185A4 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x1803189B0 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x18031C570 (--1CSnapAssistViewHost@@UEAA@XZ.c)
 * Callees:
 *     _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x1800F2EA0 (_anonymous_namespace_--VirtualDesktopNotificationRegistration--Unregister.c)
 *     Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0 @ 0x1800F3FD0 (Microsoft--WRL--ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespa_ea_1800F3FD0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Unregister_0(
        __int64 a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 88LL);
    if ( (char *)v2 == (char *)anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister )
      anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister();
    else
      v2();
    Microsoft::WRL::ComPtr_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::InternalRelease_0();
  }
}
