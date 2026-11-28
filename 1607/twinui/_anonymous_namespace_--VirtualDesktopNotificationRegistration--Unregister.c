/*
 * XREFs of _anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister @ 0x18014B390
 * Callers:
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 * Callees:
 *     ?Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z @ 0x1800350B0 (-Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z.c)
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800BCE60 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B484 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::VirtualDesktopNotificationRegistration::Unregister(__int64 a1)
{
  CVirtualDesktopNotifications *v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(AllUpViewVirtualDesktopNotificationServiceProxy *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(CVirtualDesktopNotifications **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    v4 = *(__int64 (__fastcall **)(AllUpViewVirtualDesktopNotificationServiceProxy *, unsigned int))(*(_QWORD *)v2 + 32LL);
    if ( v4 == CVirtualDesktopNotifications::Unregister )
    {
      CVirtualDesktopNotifications::Unregister(v2, v3);
    }
    else if ( v4 == AllUpViewVirtualDesktopNotificationServiceProxy::Unregister )
    {
      AllUpViewVirtualDesktopNotificationServiceProxy::Unregister(v2, v3);
    }
    else
    {
      v4(v2, v3);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(a1 + 32);
    *(_DWORD *)(a1 + 24) = 0;
  }
}
